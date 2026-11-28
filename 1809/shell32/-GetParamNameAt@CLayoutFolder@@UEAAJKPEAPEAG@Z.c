/*
 * XREFs of ?GetParamNameAt@CLayoutFolder@@UEAAJKPEAPEAG@Z @ 0x1802C1C60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_GetNamedPropertyStore@CLayoutFolder@@AEAAJXZ @ 0x1802C400C (-_GetNamedPropertyStore@CLayoutFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CLayoutFolder::GetParamNameAt(CLayoutFolder *this, unsigned int a2, unsigned __int16 **a3)
{
  HRESULT NamedPropertyStore; // ebx
  __int64 v7; // rcx
  LPCWSTR psz; // [rsp+20h] [rbp-28h] BYREF

  NamedPropertyStore = CLayoutFolder::_GetNamedPropertyStore((CLayoutFolder *)((char *)this - 80));
  if ( NamedPropertyStore >= 0 )
  {
    v7 = *((_QWORD *)this + 348);
    psz = 0LL;
    NamedPropertyStore = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)v7 + 48LL))(v7, a2, &psz);
    if ( NamedPropertyStore >= 0 )
      NamedPropertyStore = SHStrDupW(psz, a3);
    SysFreeString((BSTR)psz);
  }
  return (unsigned int)NamedPropertyStore;
}
