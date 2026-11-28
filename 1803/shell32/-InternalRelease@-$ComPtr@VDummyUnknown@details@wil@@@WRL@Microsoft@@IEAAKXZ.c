/*
 * XREFs of ?InternalRelease@?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@IEAAKXZ @ 0x1803CBE00
 * Callers:
 *     ??$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@$$T@Details@WRL@Microsoft@@YAJPEAPEAVDummyUnknown@details@wil@@AEBU_GUID@@$$QEA$$T@Z @ 0x1803CA1A8 (--$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@$$T@Details@WRL@Microsoft@@YAJPE.c)
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x1803CCB94 (-SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIThumbnailProvider@@UIInitializeWithItem@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1804E17C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIThumbnailProvid.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IThumbnailProvider,IInitializeWithItem>::Release(v1);
  }
  return result;
}
