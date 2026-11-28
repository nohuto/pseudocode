/*
 * XREFs of sub_180044670 @ 0x180044670
 * Callers:
 *     sub_180044524 @ 0x180044524 (sub_180044524.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180044670(LPVOID lpMem)
{
  unsigned __int32 v2; // edi
  DWORD *v3; // rax

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 )
  {
    if ( lpMem )
    {
      *(_QWORD *)lpMem = &off_18058B458;
      sub_1800444F8((__int64 *)lpMem + 2);
      sub_180111ECC(lpMem);
    }
    v3 = (DWORD *)Global_WindowsStorage_dwThreadBindCtx(lpMem);
    TlsSetValue(*v3, 0LL);
  }
  return v2;
}
