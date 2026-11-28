/*
 * XREFs of ?_AddFilterRecord@CFilterTask@@AEAAJPEBUtagITEMKEY@@W4ITEM_FLAGS@@1@Z @ 0x1803CD898
 * Callers:
 *     ?_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x1803CE40C (-_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z @ 0x18001A798 (-Create@-$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800687E8 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CFilterTask::_AddFilterRecord(__int64 a1, __int64 *a2, int a3, int a4)
{
  __int64 v4; // rax
  HDSA *v5; // rbx
  __int64 v6; // rdx
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+24h] [rbp-34h]
  int v11; // [rsp+2Ch] [rbp-2Ch]
  int v12; // [rsp+30h] [rbp-28h]

  v4 = *a2;
  v5 = (HDSA *)(a1 + 136);
  v6 = *(_QWORD *)(a1 + 136);
  v9 = 3;
  v10 = v4;
  v11 = a3;
  v12 = a4;
  if ( !v6 )
  {
    CDSA_Base<tagITEM_CHANGE_RECORD>::Create((HDSA *)(a1 + 136), 32);
    v6 = *(_QWORD *)(a1 + 136);
  }
  result = 2147942414LL;
  if ( v6 )
    return CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v5, &v9);
  return result;
}
