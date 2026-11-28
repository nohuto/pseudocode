/*
 * XREFs of ?NextItem@CACLMulti@@UEAAJPEAGKPEAK@Z @ 0x18035B200
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItem @ 0x1800A7D60 (DSA_GetItem.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CACLMulti::NextItem(CACLMulti *this, char *a2, unsigned int a3, unsigned int *a4)
{
  __int64 v4; // r12
  unsigned int v5; // ebx
  struct _DSA *v9; // rdi
  int v10; // esi
  LPVOID pv; // [rsp+30h] [rbp-88h] BYREF
  _BYTE pitem[8]; // [rsp+38h] [rbp-80h] BYREF
  __int64 v14; // [rsp+40h] [rbp-78h]
  __int64 v15; // [rsp+48h] [rbp-70h]
  _BYTE v16[8]; // [rsp+58h] [rbp-60h] BYREF

  v4 = a3;
  v5 = 1;
  if ( a2 )
  {
    v9 = (struct _DSA *)*((_QWORD *)this + 6);
    if ( !v9 )
      return v5;
    v10 = *((_DWORD *)this + 11);
    while ( 1 )
    {
      if ( v10 >= *(_DWORD *)v9 )
        return v5;
      memset_0(pitem, 0, 0x20uLL);
      if ( DSA_GetItem(v9, v10, pitem) )
        break;
LABEL_16:
      v10 = *((_DWORD *)this + 11) + 1;
      *((_DWORD *)this + 11) = v10;
      v9 = (struct _DSA *)*((_QWORD *)this + 6);
    }
    if ( v15 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, unsigned int *))(*(_QWORD *)v15 + 56LL))(
             v15,
             a2,
             (unsigned int)v4,
             a4);
    }
    else if ( v14 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)v14 + 24LL))(v14, 1LL, &pv, v16);
      if ( v5 )
      {
LABEL_14:
        if ( (v5 & 0x80000000) != 0 )
          v5 = 1;
        goto LABEL_16;
      }
      StringCchCopyW(a2, v4, (char *)pv);
      if ( a4 )
        *a4 &= v5;
      CoTaskMemFree(pv);
    }
    if ( !v5 )
      return v5;
    goto LABEL_14;
  }
  return (unsigned int)-2147467259;
}
