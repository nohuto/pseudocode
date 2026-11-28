/*
 * XREFs of sub_180085170 @ 0x180085170
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085480 @ 0x180085480 (sub_180085480.c)
 */

__int64 __fastcall sub_180085170(__int64 a1, const GUID *a2, IID *a3, void **a4)
{
  __int64 v4; // rax
  unsigned int v5; // r10d
  IUnknown *v8; // rcx

  v4 = *(_QWORD *)&a2->Data1 - 0x47EE3DB0E38FE0F3LL;
  v5 = -2147467262;
  if ( *(_QWORD *)&a2->Data1 == 0x47EE3DB0E38FE0F3LL )
    v4 = *(_QWORD *)a2->Data4 - 0x21F54B7FCF2514A3LL;
  if ( v4 )
  {
    v8 = *(IUnknown **)(a1 - 24);
    if ( !v8 )
      return v5;
    return (unsigned int)IUnknown_QueryService(v8, a2, a3, a4);
  }
  else
  {
    return (unsigned int)sub_180085480((void *)(a1 - 240), a3, a4);
  }
}
