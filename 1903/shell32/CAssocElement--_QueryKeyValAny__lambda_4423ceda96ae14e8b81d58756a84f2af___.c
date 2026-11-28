/*
 * XREFs of CAssocElement::_QueryKeyValAny__lambda_4423ceda96ae14e8b81d58756a84f2af___ @ 0x1800262A4
 * Callers:
 *     ?QueryGuid@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x180026180 (-QueryGuid@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocElement::_QueryKeyValAny__lambda_4423ceda96ae14e8b81d58756a84f2af___(
        __int64 a1,
        _DWORD *a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        _QWORD *a7)
{
  __int64 v7; // rax
  int v8; // r9d
  _DWORD *v9; // rcx
  _DWORD *v10; // rax
  unsigned __int16 *v11; // rdx
  __int64 v12; // rbx
  unsigned __int16 v14[128]; // [rsp+30h] [rbp-118h] BYREF

  v7 = 0LL;
  v8 = -2147024894;
  if ( a3 )
  {
    v9 = a2;
    while ( *v9 != a5 )
    {
      v7 = (unsigned int)(v7 + 1);
      v9 += 6;
      if ( (unsigned int)v7 >= a3 )
        goto LABEL_16;
    }
    v10 = &a2[6 * v7];
  }
  else
  {
LABEL_16:
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = (unsigned __int16 *)*((_QWORD *)v10 + 1);
    v12 = *((_QWORD *)v10 + 2);
    if ( (a5 & 0x1000000) != 0 )
    {
      if ( v11 )
      {
        v8 = StringCchPrintfW(v14, 0x80uLL, *((const unsigned __int16 **)v10 + 1), a6);
        if ( v8 < 0 )
          return (unsigned int)v8;
        v11 = v14;
      }
    }
    else if ( (a5 & 0x800000) != 0 )
    {
      v12 = a6;
    }
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64, _QWORD))(**(_QWORD **)(*a7 + 24LL)
                                                                                                + 48LL))(
                           *(_QWORD *)(*a7 + 24LL),
                           v11,
                           v12,
                           a7[1]);
  }
  return (unsigned int)v8;
}
