/*
 * XREFs of ??$FrameModule_CreateImpl@VSyncProviderRecycleBinLinks@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18002E1FC
 * Callers:
 *     ?Create@SyncProviderRecycleBinLinks@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18002E32C (-Create@SyncProviderRecycleBinLinks@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ??0SyncProviderRecycleBinLinks@@QEAA@XZ @ 0x18002E2E0 (--0SyncProviderRecycleBinLinks@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800D3BE0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall FrameModule_CreateImpl<SyncProviderRecycleBinLinks,0,1,1>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Button **a3)
{
  int v6; // edi
  SyncProviderRecycleBinLinks *v7; // rax
  DirectUI::Button *v8; // rbx
  struct DirectUI::Layout *v10; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (SyncProviderRecycleBinLinks *)DirectUI::HAllocAndZero((DirectUI *)0xE8, (unsigned __int64)a2);
  v8 = v7;
  if ( v7 )
    SyncProviderRecycleBinLinks::SyncProviderRecycleBinLinks(v7);
  if ( v8 )
  {
    v6 = DirectUI::Button::Initialize(v8, 0, a1, a2);
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::SetActive(v8, 1);
      if ( v6 >= 0 )
      {
        v6 = DirectUI::ShellBorderLayout::Create(&v10);
        if ( v6 >= 0 )
        {
          v6 = DirectUI::Element::SetLayout(v8, v10);
          if ( v6 >= 0 )
          {
            *a3 = v8;
            v8 = 0LL;
          }
        }
      }
    }
    if ( v8 )
      DirectUI::Element::Destroy(v8, 0);
  }
  return (unsigned int)v6;
}
