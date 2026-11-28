/*
 * XREFs of ?_GetMediaTypeFlags@@YAJPEAUIPropertyBag@@PEAW4WALK_CB_FLAGS@@@Z @ 0x180235F14
 * Callers:
 *     ?Execute@CPlayExecute@@UEAAJXZ @ 0x1802309E0 (-Execute@CPlayExecute@@UEAAJXZ.c)
 *     ?GetState@CPlayCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180231530 (-GetState@CPlayCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

HRESULT __fastcall _GetMediaTypeFlags(struct IPropertyBag *a1, enum WALK_CB_FLAGS *a2)
{
  HRESULT result; // eax
  DWORD value; // [rsp+20h] [rbp-18h] BYREF

  *(_DWORD *)a2 = 0;
  result = PSPropertyBag_ReadDWORD(a1, L"MediaTypeFlags", &value);
  if ( result >= 0 )
    *(_DWORD *)a2 = value;
  return result;
}
