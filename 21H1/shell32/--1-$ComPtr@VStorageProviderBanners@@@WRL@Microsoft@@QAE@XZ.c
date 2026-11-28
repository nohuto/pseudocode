/*
 * XREFs of ??1?$ComPtr@VStorageProviderBanners@@@WRL@Microsoft@@QAE@XZ @ 0x69D06375
 * Callers:
 *     ??$MakeAndInitialize@VStorageProviderBanners@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69D062DF (--$MakeAndInitialize@VStorageProviderBanners@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnk.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITaskHandler@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69AA90B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITaskHandler@@@D.c)
 */

volatile signed __int32 *__thiscall Microsoft::WRL::ComPtr<StorageProviderBanners>::~ComPtr<StorageProviderBanners>(
        volatile signed __int32 **this)
{
  volatile signed __int32 *result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return (volatile signed __int32 *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITaskHandler>::Release(result);
  }
  return result;
}
