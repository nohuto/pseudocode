/*
 * XREFs of ?CloseCmsContainer@wilp@@YAXPEAX@Z @ 0x1801B69C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall wilp::CloseCmsContainer(wilp *this, void *a2)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  wilp *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = this;
  v2 = CmsCloseContainer(&v4, a2);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x83,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\resourcetypes.h",
      (const char *)(unsigned int)v2);
}
