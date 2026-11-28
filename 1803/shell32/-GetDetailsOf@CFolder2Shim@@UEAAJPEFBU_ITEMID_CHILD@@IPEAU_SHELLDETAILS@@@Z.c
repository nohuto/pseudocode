/*
 * XREFs of ?GetDetailsOf@CFolder2Shim@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x180397940
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCallback@CFolder2Shim@@AEAAJXZ @ 0x180397C10 (-_EnsureCallback@CFolder2Shim@@AEAAJXZ.c)
 */

__int64 __fastcall CFolder2Shim::GetDetailsOf(
        CFolder2Shim *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _SHELLDETAILS *a4)
{
  __int64 v5; // r14
  __int64 v6; // rcx
  int v9; // esi
  __int64 v10; // rcx
  __int64 v11; // rcx
  char *v12; // rax
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  WCHAR *v21; // rax
  const struct _ITEMID_CHILD *v23; // [rsp+30h] [rbp-168h] BYREF
  char v24; // [rsp+38h] [rbp-160h] BYREF

  v5 = a3;
  v6 = *((_QWORD *)this + 5);
  v9 = -2147467259;
  if ( v6 )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, _QWORD))(*(_QWORD *)v6 + 24LL))(
                           v6,
                           a2,
                           a3);
  }
  else if ( *((_QWORD *)this + 6) || (int)CFolder2Shim::_EnsureCallback(this) >= 0 )
  {
    memset_0(&v23, 0, 0x128uLL);
    v10 = *((_QWORD *)this + 6);
    v23 = a2;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, const struct _ITEMID_CHILD **))(*(_QWORD *)v10 + 24LL))(
           v10,
           23LL,
           v5,
           &v23);
    if ( v9 >= 0 )
    {
      v11 = 2LL;
      v12 = &v24;
      do
      {
        v13 = *((_OWORD *)v12 + 1);
        *(_OWORD *)&a4->fmt = *(_OWORD *)v12;
        v14 = *((_OWORD *)v12 + 2);
        *(_OWORD *)&a4->str.pOleStr = v13;
        v15 = *((_OWORD *)v12 + 3);
        *(_OWORD *)&a4->str.cStr[16] = v14;
        v16 = *((_OWORD *)v12 + 4);
        *(_OWORD *)&a4->str.cStr[32] = v15;
        v17 = *((_OWORD *)v12 + 5);
        *(_OWORD *)&a4->str.cStr[48] = v16;
        v18 = *((_OWORD *)v12 + 6);
        *(_OWORD *)&a4->str.cStr[64] = v17;
        v19 = *((_OWORD *)v12 + 7);
        v12 += 128;
        *(_OWORD *)&a4->str.cStr[80] = v18;
        a4 = (struct _SHELLDETAILS *)((char *)a4 + 128);
        *(_OWORD *)&a4[-1].str.cStr[248] = v19;
        --v11;
      }
      while ( v11 );
      v20 = *(_OWORD *)v12;
      v21 = (WCHAR *)*((_QWORD *)v12 + 2);
      *(_OWORD *)&a4->fmt = v20;
      a4->str.pOleStr = v21;
    }
  }
  return (unsigned int)v9;
}
