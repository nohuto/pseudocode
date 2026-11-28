/*
 * XREFs of ?_DrvPrshtCreateSizeThread@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1802847F8
 * Callers:
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180284270 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1802844D0 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180284934 (-_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

void __fastcall _DrvPrshtCreateSizeThread(struct DRIVEPROPSHEETPAGE *a1)
{
  _DWORD *v1; // rax
  _DWORD *v3; // rax
  __int64 v4; // rcx

  v1 = (_DWORD *)*((_QWORD *)a1 + 15);
  if ( v1 )
    goto LABEL_12;
  v3 = DirectUI::HAllocAndZero((DirectUI *)0x30);
  if ( v3 )
  {
    v4 = *((_QWORD *)a1 + 14);
    *(_QWORD *)v3 = 0LL;
    v3[2] = 0;
    v3[3] = 0;
    *((_QWORD *)v3 + 2) = 0LL;
    *((_QWORD *)v3 + 3) = 0LL;
    *((_QWORD *)v3 + 4) = v4;
    if ( v4 )
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 16));
    v3[10] = 1;
  }
  *((_QWORD *)a1 + 15) = v3;
  if ( v3 )
  {
    v3[3] = 0;
    **((_QWORD **)a1 + 15) = *((_QWORD *)a1 + 16);
    v1 = (_DWORD *)*((_QWORD *)a1 + 15);
    if ( v1 )
    {
LABEL_12:
      if ( !v1[3] )
        SHCreateThread(
          (LPTHREAD_START_ROUTINE)DrvSizeThreadProc,
          v1,
          8u,
          (LPTHREAD_START_ROUTINE)DrvSizeThread_AddRefCallBack);
    }
  }
}
