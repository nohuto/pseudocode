/*
 * XREFs of ?TrimEnd@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z @ 0x180189A6C
 * Callers:
 *     ?GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z @ 0x180188430 (-GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVS.c)
 *     ?_GetTicketFromUserId@CAuthenticationManager@@AEAAJV?$ComPtr@UIUserIdentity@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@PEAPEAG@Z @ 0x1801B85D8 (-_GetTicketFromUserId@CAuthenticationManager@@AEAAJV-$ComPtr@UIUserIdentity@OnlineId@Authenticat.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::String::TrimEnd(
        Windows::Internal::String *this,
        const Windows::Internal::String *trimString,
        Windows::Internal::String *newString)
{
  HRESULT v4; // edi
  HSTRING__ *hstring; // rcx
  HSTRING__ *local; // [rsp+30h] [rbp+8h] BYREF

  v4 = WindowsTrimStringEnd(this->_hstring, trimString->_hstring, &local);
  if ( v4 >= 0 )
  {
    hstring = newString->_hstring;
    newString->_hstring = local;
    WindowsDeleteString(hstring);
  }
  return (unsigned int)v4;
}
