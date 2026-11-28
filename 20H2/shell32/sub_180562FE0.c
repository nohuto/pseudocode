/*
 * XREFs of sub_180562FE0 @ 0x180562FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180562FE0(_QWORD *a1, const GUID *a2, const IID *a3, void **a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rax
  IUnknown *v7; // rcx

  *a4 = 0LL;
  v4 = -2147467259;
  v5 = *(_QWORD *)&a2->Data1 - 0x43983110C2B937AALL;
  if ( *(_QWORD *)&a2->Data1 == 0x43983110C2B937AALL )
    v5 = *(_QWORD *)a2->Data4 - 0x44D242634CF3568ALL;
  if ( !v5 )
    return (unsigned int)QISearch(a1, &stru_1805AFB90, a3, a4);
  v7 = (IUnknown *)a1[3];
  if ( v7 )
    return (unsigned int)IUnknown_QueryService(v7, a2, a3, a4);
  return v4;
}
