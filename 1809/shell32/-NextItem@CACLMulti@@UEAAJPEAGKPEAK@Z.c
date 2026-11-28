/*
 * XREFs of ?NextItem@CACLMulti@@UEAAJPEAGKPEAK@Z @ 0x180355230
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItem @ 0x1800C4D90 (DSA_GetItem.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CACLMulti::NextItem(CACLMulti *this, char *a2, unsigned int a3, unsigned int *a4)
{
  __int64 v5; // r12
  unsigned int v8; // ebx
  struct _DSA *v9; // rdi
  int v10; // esi
  LPVOID pv; // [rsp+30h] [rbp-88h] BYREF
  _BYTE pitem[8]; // [rsp+38h] [rbp-80h] BYREF
  __int64 v14; // [rsp+40h] [rbp-78h]
  __int64 v15; // [rsp+48h] [rbp-70h]
  _BYTE v16[8]; // [rsp+58h] [rbp-60h] BYREF

  v5 = a3;
  v8 = a2 != 0LL ? 1 : -2147467259;
  if ( a2 )
  {
    v9 = (struct _DSA *)*((_QWORD *)this + 6);
    if ( v9 )
    {
      v10 = *((_DWORD *)this + 11);
      if ( v10 < *(_DWORD *)v9 )
      {
        while ( 1 )
        {
          memset_0(pitem, 0, 0x20uLL);
          if ( DSA_GetItem(v9, v10, pitem) )
            break;
LABEL_15:
          v10 = *((_DWORD *)this + 11) + 1;
          *((_DWORD *)this + 11) = v10;
          v9 = (struct _DSA *)*((_QWORD *)this + 6);
          if ( v10 >= *(_DWORD *)v9 )
            return v8;
        }
        if ( v15 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, unsigned int *))(*(_QWORD *)v15 + 56LL))(
                 v15,
                 a2,
                 (unsigned int)v5,
                 a4);
        }
        else if ( v14 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)v14 + 24LL))(
                 v14,
                 1LL,
                 &pv,
                 v16);
          if ( v8 )
          {
LABEL_13:
            if ( (v8 & 0x80000000) != 0 )
              v8 = 1;
            goto LABEL_15;
          }
          StringCchCopyW(a2, v5, (char *)pv);
          if ( a4 )
            *a4 &= v8;
          CoTaskMemFree(pv);
        }
        if ( !v8 )
          return v8;
        goto LABEL_13;
      }
    }
  }
  return v8;
}
