/*
 * XREFs of _lambda_8ea0fdca99fb9bfc8f5a4f1f0e580736_::operator() @ 0x1801BE3FC
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801D1834 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ @ 0x1800C0860 (-RemoveAll@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 */

_BYTE *__fastcall lambda_8ea0fdca99fb9bfc8f5a4f1f0e580736_::operator()(_QWORD *a1, __int64 a2)
{
  _BYTE *result; // rax
  _QWORD *v3; // rbx
  __int64 *v4; // rsi
  void *v5; // rdi

  result = (_BYTE *)*a1;
  v3 = a1;
  if ( *(_BYTE *)*a1 )
  {
    v4 = (__int64 *)a1[1];
    v5 = (void *)*v4;
    if ( *v4 )
    {
      CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll(
        *v4,
        a2);
      CZeroInitNew::operator delete(v5);
      *v4 = 0LL;
    }
    LOBYTE(a1) = *(_BYTE *)v3[2];
    return (_BYTE *)AllowDarkModeForApp(a1);
  }
  return result;
}
