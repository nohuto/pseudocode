/*
 * XREFs of ?GetString@CAssocArray@@UEAAJKW4ASSOCSTR@@PEBGPEAGPEAK@Z @ 0x18044BFE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??$_QueryAllElements@V_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@Z @ 0x18044B29C (--$_QueryAllElements@V_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ?_CopyOut@@YAJHPEBGPEAGPEAK@Z @ 0x18044C6A4 (-_CopyOut@@YAJHPEBGPEAGPEAK@Z.c)
 */

__int64 __fastcall CAssocArray::GetString(
        CAssocArray *this,
        char a2,
        int a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned int *a6)
{
  int v9; // ebx
  __int64 v10; // rcx
  unsigned int v11; // edx
  LPVOID *p_pv; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF

  v9 = -2147024809;
  if ( (unsigned int)(a3 - 1) <= 0x16 && a6 )
  {
    if ( a5 && *a6 )
      *a5 = 0;
    v10 = a3 - 1LL;
    if ( !a4 )
      a4 = (const unsigned __int16 *)*((_QWORD *)&unk_1805D91E0 + 2 * v10 + 1);
    v11 = *((_DWORD *)&unk_1805D91E0 + 4 * v10);
    if ( v11 )
    {
      pv = 0LL;
      p_pv = &pv;
      v9 = CAssocArray::_QueryAllElements<_lambda_0ad978ee0b657b29c9332a702085a2f5_>(
             (CAssocArray *)((char *)this - 8),
             v11,
             a4,
             &p_pv);
      if ( v9 >= 0 )
      {
        v9 = _CopyOut(a2 & 0x20, (const unsigned __int16 *)pv, a5, a6);
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)v9;
}
