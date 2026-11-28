/*
 * XREFs of ?AddRef@CFolderLauncherOptions@@UEAAKXZ @ 0x180138990
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFolderLauncherOptions@System@Windows@@VLauncherViewOptions@@UIFolderLauncherOptions2@56@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1800B5890 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFolderLauncherOpt.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFolderLauncherOptions@System@Windows@@VLauncherViewOptions@@UIFolderLauncherOptions2@56@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1800B58A0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFold_ea_1800B58A0.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFolderLauncherOptions@System@Windows@@VLauncherViewOptions@@UIFolderLauncherOptions2@56@VFtmBase@23@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x1800B58B0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFold_ea_1800B58B0.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFolderLauncherOptions@System@Windows@@VLauncherViewOptions@@UIFolderLauncherOptions2@56@VFtmBase@23@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x1800B58C0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFold_ea_1800B58C0.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFolderLauncherOptions@System@Windows@@VLauncherViewOptions@@UIFolderLauncherOptions2@56@VFtmBase@23@@Details@WRL@Microsoft@@WCI@EAAKXZ @ 0x1800B58D0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFold_ea_1800B58D0.c)
 *     ?AddRef@CFolderLauncherOptions@@WGA@EAAKXZ @ 0x1800B58E0 (-AddRef@CFolderLauncherOptions@@WGA@EAAKXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFolderLauncherOptions@System@Windows@@VLauncherViewOptions@@UIFolderLauncherOptions2@56@VFtmBase@23@@Details@WRL@Microsoft@@WGI@EAAKXZ @ 0x1800B58F0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFold_ea_1800B58F0.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1800F180C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall CFolderLauncherOptions::AddRef(CFolderLauncherOptions *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 18);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 18, v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
                         (Microsoft::WRL::Details *)(2 * v1 + 16),
                         (volatile int *)((unsigned __int64)v1 >> 63));
}
