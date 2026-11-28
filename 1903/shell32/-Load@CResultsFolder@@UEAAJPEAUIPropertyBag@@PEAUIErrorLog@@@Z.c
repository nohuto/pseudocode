/*
 * XREFs of ?Load@CResultsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x18038FB90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall CResultsFolder::Load(CResultsFolder *this, struct IPropertyBag *a2, struct IErrorLog *a3)
{
  HRESULT v5; // eax
  BOOL v6; // edx
  HRESULT v7; // eax
  BOOL v8; // edx
  HRESULT v9; // eax
  BOOL v10; // ecx
  BOOL value; // [rsp+20h] [rbp-28h] BYREF
  BOOL v13; // [rsp+24h] [rbp-24h] BYREF
  BOOL v14; // [rsp+28h] [rbp-20h] BYREF

  v5 = PSPropertyBag_ReadBOOL(a2, L"ShowAll", &value);
  v6 = value;
  if ( v5 < 0 )
    v6 = 0;
  value = v6;
  if ( v6 )
    *((_DWORD *)this + 6) |= 1u;
  v7 = PSPropertyBag_ReadBOOL(a2, L"NoChildDropTarget", &v13);
  v8 = v13;
  if ( v7 < 0 )
    v8 = 0;
  v13 = v8;
  if ( v8 )
    *((_DWORD *)this + 6) |= 2u;
  v9 = PSPropertyBag_ReadBOOL(a2, L"CustomContextMenu", &v14);
  v10 = v14;
  if ( v9 < 0 )
    v10 = 0;
  if ( v10 )
    *((_DWORD *)this + 6) |= 4u;
  return 0LL;
}
