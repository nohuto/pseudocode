/*
 * XREFs of ?Next@CACLMulti@@UEAAJKPEAPEAGPEAK@Z @ 0x1802F3AE0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItem @ 0x18009FAC0 (DSA_GetItem.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CACLMulti::Next(CACLMulti *this, int a2, unsigned __int16 **a3, unsigned int *a4)
{
  unsigned int v8; // ebx
  struct _DSA *v9; // rax
  int i; // ecx
  int v11; // eax
  _BYTE pitem[8]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v13; // [rsp+38h] [rbp-50h]

  if ( a4 )
    *a4 = 0;
  if ( !a2 )
    return 0LL;
  v8 = a3 != 0LL ? 1 : -2147467259;
  if ( a3 )
  {
    v9 = (struct _DSA *)*((_QWORD *)this + 6);
    if ( v9 )
    {
      for ( i = *((_DWORD *)this + 11); i < *(_DWORD *)v9; v9 = (struct _DSA *)*((_QWORD *)this + 6) )
      {
        if ( DSA_GetItem(v9, i, pitem) && v13 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int16 **, unsigned int *))(*(_QWORD *)v13 + 24LL))(
                  v13,
                  1LL,
                  a3,
                  a4);
          v8 = v11;
          if ( !v11 )
            return v8;
          if ( v11 < 0 )
            v8 = 1;
        }
        i = *((_DWORD *)this + 11) + 1;
        *((_DWORD *)this + 11) = i;
      }
    }
  }
  return v8;
}
