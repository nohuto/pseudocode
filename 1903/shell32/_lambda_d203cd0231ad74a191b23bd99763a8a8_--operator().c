/*
 * XREFs of _lambda_d203cd0231ad74a191b23bd99763a8a8_::operator() @ 0x1801C10E4
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801D53B0 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ @ 0x1800A7DC0 (-RemoveAll@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

_BYTE *__fastcall lambda_d203cd0231ad74a191b23bd99763a8a8_::operator()(__int64 a1, __int64 a2)
{
  _BYTE *result; // rax
  void **v4; // rax
  void *v5; // rdi

  result = *(_BYTE **)a1;
  if ( **(_BYTE **)a1 )
  {
    v4 = *(void ***)(a1 + 8);
    v5 = *v4;
    *v4 = 0LL;
    if ( v5 )
    {
      CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll(
        (__int64)v5,
        a2);
      operator delete(v5);
    }
    return (_BYTE *)SetPreferredAppMode(**(unsigned int **)(a1 + 16));
  }
  return result;
}
