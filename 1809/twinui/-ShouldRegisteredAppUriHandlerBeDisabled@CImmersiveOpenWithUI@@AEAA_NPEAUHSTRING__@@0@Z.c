/*
 * XREFs of ?ShouldRegisteredAppUriHandlerBeDisabled@CImmersiveOpenWithUI@@AEAA_NPEAUHSTRING__@@0@Z @ 0x180253438
 * Callers:
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18025767C (-_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x180025000 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 */

char __fastcall CImmersiveOpenWithUI::ShouldRegisteredAppUriHandlerBeDisabled(
        CImmersiveOpenWithUI *this,
        HSTRING a2,
        HSTRING a3)
{
  bool v5; // si
  const WCHAR *StringRawBuffer; // rbx
  const WCHAR *v7; // rax
  char *v8; // rax
  char *v9; // rax
  wchar_t *v10; // rdi
  wchar_t *v11; // rbx
  int v12; // r14d
  int v13; // esi
  CImmersiveOpenWithUI *Delimiter; // [rsp+60h] [rbp+30h] BYREF
  wchar_t *String; // [rsp+78h] [rbp+48h] BYREF

  Delimiter = this;
  v5 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
  v7 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v7, -1, StringRawBuffer, -1, 1) == 2 )
    return 1;
  v8 = (char *)WindowsGetStringRawBuffer(a2, 0LL);
  wil::make_cotaskmem_string_nothrow(&String, v8, 0xFFFFFFFFFFFFFFFFuLL);
  v9 = (char *)WindowsGetStringRawBuffer(a3, 0LL);
  wil::make_cotaskmem_string_nothrow(&Delimiter, v9, 0xFFFFFFFFFFFFFFFFuLL);
  v10 = String;
  v11 = (wchar_t *)Delimiter;
  if ( *String == 42 )
  {
    if ( *(_WORD *)Delimiter == 42 )
    {
      v12 = 0;
      wcscpy((wchar_t *)&Delimiter, L".");
      String = 0LL;
      while ( wcstok_s(v10, (const wchar_t *)&Delimiter, &String) )
        ++v12;
      v13 = 0;
      String = 0LL;
      while ( wcstok_s(v11, (const wchar_t *)&Delimiter, &String) )
        ++v13;
      v5 = v13 >= v12;
    }
    else
    {
      v5 = 1;
    }
  }
  if ( v11 )
    CoTaskMemFree(v11);
  CoTaskMemFree(v10);
  return v5;
}
