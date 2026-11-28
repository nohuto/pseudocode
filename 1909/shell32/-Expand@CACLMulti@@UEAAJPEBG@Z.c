/*
 * XREFs of ?Expand@CACLMulti@@UEAAJPEBG@Z @ 0x18035A7C0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItem @ 0x18004C990 (DSA_GetItem.c)
 *     ?IUnknown_SetCancelObject@@YAJPEAUIUnknown@@PEAUICancelMethodCalls@@@Z @ 0x1800D642C (-IUnknown_SetCancelObject@@YAJPEAUIUnknown@@PEAUICancelMethodCalls@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CACLMulti::Expand(CACLMulti *this, const unsigned __int16 *a2)
{
  struct _DSA *v2; // rax
  unsigned int v3; // ebx
  unsigned int v6; // ebp
  int i; // edi
  struct IUnknown *v8; // rcx
  struct ICancelMethodCalls *v9; // rdx
  _BYTE pitem[24]; // [rsp+20h] [rbp-48h] BYREF
  struct IUnknown *v12; // [rsp+38h] [rbp-30h]

  v2 = (struct _DSA *)*((_QWORD *)this + 4);
  v3 = 0;
  v6 = 0;
  if ( v2 )
  {
    for ( i = 0; i < *(_DWORD *)v2; ++i )
    {
      if ( DSA_GetItem(v2, i, pitem) )
      {
        v8 = v12;
        if ( v12 )
        {
          v9 = (struct ICancelMethodCalls *)*((_QWORD *)this + 5);
          if ( v9 )
          {
            IUnknown_SetCancelObject(v12, v9);
            v8 = v12;
          }
          v6 = ((__int64 (__fastcall *)(struct IUnknown *, const unsigned __int16 *))v8->lpVtbl[1].QueryInterface)(
                 v8,
                 a2);
          if ( *((_QWORD *)this + 5) )
            IUnknown_SetCancelObject(v12, 0LL);
        }
      }
      v2 = (struct _DSA *)*((_QWORD *)this + 4);
    }
  }
  if ( v6 != -2147467263 )
    return v6;
  return v3;
}
