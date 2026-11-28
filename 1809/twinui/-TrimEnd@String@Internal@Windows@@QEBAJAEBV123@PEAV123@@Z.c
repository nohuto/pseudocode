/*
 * XREFs of ?TrimEnd@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z @ 0x18016CD0C
 * Callers:
 *     ?GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z @ 0x18016BE04 (-GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVS.c)
 *     ?_GetTicketFromUserId@CAuthenticationManager@@AEAAJV?$ComPtr@UIUserIdentity@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@PEAPEAG@Z @ 0x1801997C4 (-_GetTicketFromUserId@CAuthenticationManager@@AEAAJV-$ComPtr@UIUserIdentity@OnlineId@Authenticat.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::String::TrimEnd(HSTRING *this, HSTRING *a2, HSTRING *a3)
{
  HRESULT v4; // edi
  HSTRING v5; // rcx
  HSTRING newString; // [rsp+30h] [rbp+8h] BYREF

  v4 = WindowsTrimStringEnd(*this, *a2, &newString);
  if ( v4 >= 0 )
  {
    v5 = *a3;
    *a3 = newString;
    WindowsDeleteString(v5);
  }
  return (unsigned int)v4;
}
