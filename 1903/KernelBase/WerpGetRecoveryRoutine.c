/*
 * XREFs of WerpGetRecoveryRoutine @ 0x1800EFE88
 * Callers:
 *     GetApplicationRecoveryCallback @ 0x1800B8790 (GetApplicationRecoveryCallback.c)
 * Callees:
 *     VirtualAllocExNuma @ 0x1800730D0 (VirtualAllocExNuma.c)
 *     VirtualFreeEx @ 0x18007E950 (VirtualFreeEx.c)
 *     memset_0 @ 0x180090E7F (memset_0.c)
 *     ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x1800EEFDC (-WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 */

__int64 __fastcall WerpGetRecoveryRoutine(HANDLE hProcess, _OWORD *a2)
{
  char *v4; // rax
  char *v5; // rbx
  signed int HeaderFromProcess; // edi

  if ( hProcess && a2 )
  {
    v4 = (char *)VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 0x960uLL, 0x1000u, 4u, 0xFFFFFFFF);
    v5 = v4;
    if ( v4 )
    {
      memset_0(v4, 0, 0x960uLL);
      memset_0(a2, 0, 0x40uLL);
      HeaderFromProcess = WerpGetHeaderFromProcess(hProcess, (struct _WER_PEB_HEADER_BLOCK *)v5);
      if ( HeaderFromProcess >= 0 )
      {
        if ( *((_QWORD *)v5 + 278) )
        {
          *a2 = *(_OWORD *)(v5 + 2216);
          a2[1] = *(_OWORD *)(v5 + 2232);
          a2[2] = *(_OWORD *)(v5 + 2248);
          a2[3] = *(_OWORD *)(v5 + 2264);
        }
        else
        {
          HeaderFromProcess = -2147023728;
        }
      }
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR OOM\n", 3604);
      HeaderFromProcess = -2147024882;
    }
    if ( v5 )
      VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, v5, 0LL, 0x8000u);
    return (unsigned int)HeaderFromProcess;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 3589);
    return 2147942487LL;
  }
}
