/*
 * XREFs of ?GetItem@CallingAppHandler@@UEAAJPEAPEAUIShellItem@@@Z @ 0x18026D130
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?EnsureShellItem@CallingAppHandler@@AEAAJXZ @ 0x18026C8C0 (-EnsureShellItem@CallingAppHandler@@AEAAJXZ.c)
 */

__int64 __fastcall CallingAppHandler::GetItem(CallingAppHandler *this, IShellItem **item)
{
  HRESULT v4; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *item = 0LL;
  v4 = CallingAppHandler::EnsureShellItem((CallingAppHandler *)((char *)this - 16));
  if ( v4 < 0 )
  {
    v5 = 129;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      v4);
    return (unsigned int)v4;
  }
  v4 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, IShellItem **))&this->gap18)(
         *(_QWORD *)&this->gap18,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         item);
  if ( v4 < 0 )
  {
    v5 = 130;
    goto LABEL_5;
  }
  return (unsigned int)v4;
}
