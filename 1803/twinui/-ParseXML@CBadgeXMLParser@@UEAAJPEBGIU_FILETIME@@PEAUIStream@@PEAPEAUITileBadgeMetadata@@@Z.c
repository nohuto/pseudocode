/*
 * XREFs of ?ParseXML@CBadgeXMLParser@@UEAAJPEBGIU_FILETIME@@PEAUIStream@@PEAPEAUITileBadgeMetadata@@@Z @ 0x18021A980
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ChainInterfaces@UIObjectCollection@@UIObjectArray@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017B60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ChainInterface.c)
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002C820 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zq @ 0x1800CFCD0 (McTemplateU0zq.c)
 *     ??$Make@VCBadgeMetadata@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBadgeMetadata@@@12@XZ @ 0x18021A658 (--$Make@VCBadgeMetadata@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCBadgeMetadata@@@12@XZ.c)
 *     ?_ParseXML@CBadgeXMLParser@@AEAAJPEAUIStream@@@Z @ 0x18021B084 (-_ParseXML@CBadgeXMLParser@@AEAAJPEAUIStream@@@Z.c)
 */

__int64 __fastcall CBadgeXMLParser::ParseXML(
        LPVOID *this,
        const unsigned __int16 *a2,
        int a3,
        struct _FILETIME a4,
        struct IStream *pInputStream,
        struct ITileBadgeMetadata **a6)
{
  LPVOID *v9; // rsi
  void **v10; // r14
  HRESULT CanCastTo; // edi
  bool v12; // zf
  __int64 *v13; // rax
  volatile int *v14; // rdx
  __int64 v15; // rcx
  struct ITileBadgeMetadata **v16; // rcx
  LPWSTR *v17; // rdi
  struct IStream *v18; // rdx
  Microsoft::WRL::FtmBase *v19; // r10
  const struct _GUID *v20; // r11
  const GUID *v21; // rdx
  const GUID *v22; // r11
  HRESULT v23; // r8d
  __int64 v24; // r10
  char v26; // [rsp+50h] [rbp+8h] BYREF

  v9 = this;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0zq((__int64)this, &ImmersiveShell_Badge_ParseXML_Start, a2, a3);
  v10 = (void **)a6;
  CanCastTo = -2147024809;
  v12 = pInputStream == 0LL;
  *a6 = 0LL;
  if ( !v12 )
    CanCastTo = 0;
  *((_DWORD *)v9 + 8) = -1;
  *((_DWORD *)v9 + 9) = -1;
  if ( !v12 )
  {
    v13 = Microsoft::WRL::Details::Make<CBadgeMetadata,>((__int64 *)&a6);
    v14 = 0LL;
    if ( &v26 != (char *)v13 )
    {
      v14 = (volatile int *)*v13;
      *v13 = 0LL;
    }
    v15 = (__int64)v9[2];
    v9[2] = (LPVOID)v14;
    if ( v15 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<IObjectCollection,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::Release(
        v15,
        v14);
    v16 = a6;
    if ( a6 )
    {
      a6 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<IObjectCollection,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::Release(
        (__int64)v16,
        v14);
    }
    this = (LPVOID *)v9[2];
    CanCastTo = this == 0LL ? 0x8007000E : 0;
    if ( this )
    {
      v17 = (LPWSTR *)(this + 6);
      CoTaskMemFree(this[6]);
      CanCastTo = SHStrDupW((LPCWSTR)a2, v17);
      if ( CanCastTo >= 0 )
      {
        v18 = pInputStream;
        *(struct _FILETIME *)((char *)v9[2] + 68) = a4;
        *((_DWORD *)v9[2] + 14) = a3;
        CanCastTo = CBadgeXMLParser::_ParseXML((CBadgeXMLParser *)v9, v18);
        if ( CanCastTo >= 0 )
        {
          *v10 = 0LL;
          if ( !InlineIsEqualGUID(
                  &GUID_2e56ffa6_f16f_4846_8f07_450bb0032fb9,
                  &GUID_00000000_0000_0000_c000_000000000046) )
          {
            CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(v19, v20, v10);
            if ( CanCastTo == -2147467262 )
            {
              if ( InlineIsEqualGUID(v22, v21) )
              {
                CanCastTo = 0;
                *v10 = (void *)(v24 + 32);
LABEL_21:
                (*(void (__fastcall **)(void *))(*(_QWORD *)*v10 + 8LL))(*v10);
                goto LABEL_23;
              }
              CanCastTo = v23;
            }
            if ( CanCastTo < 0 )
              goto LABEL_23;
            goto LABEL_21;
          }
          *v10 = v19;
          (*(void (__fastcall **)(Microsoft::WRL::FtmBase *))(*(_QWORD *)v19 + 8LL))(v19);
          CanCastTo = 0;
        }
      }
    }
  }
LABEL_23:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0zq((__int64)this, &ImmersiveShell_Badge_ParseXML_Stop, a2, a3);
  return (unsigned int)CanCastTo;
}
