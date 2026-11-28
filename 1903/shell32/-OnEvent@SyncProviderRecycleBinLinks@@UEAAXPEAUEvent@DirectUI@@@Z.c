/*
 * XREFs of ?OnEvent@SyncProviderRecycleBinLinks@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180401DF0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18001CFD8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??$CloudRecycleLinkClicked@PEAG@CloudFilesTelemetry@@SAX$$QEAPEAG@Z @ 0x1804019C0 (--$CloudRecycleLinkClicked@PEAG@CloudFilesTelemetry@@SAX$$QEAPEAG@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4634526856f9e6d755b9c91fe86ae006___ @ 0x180401A54 (Windows--Internal--ComTaskPool--QueueTask__lambda_4634526856f9e6d755b9c91fe86ae006___.c)
 *     ?SetColors@SyncProviderRecycleBinLinks@@AEAAXXZ @ 0x180401FD8 (-SetColors@SyncProviderRecycleBinLinks@@AEAAXXZ.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@SyncProviderRecycleBinLinks@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAVElement@DirectUI@@@Z @ 0x180402208 (-s_LookupEntry@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@SyncProviderRecycleBinLi.c)
 */

void __fastcall SyncProviderRecycleBinLinks::OnEvent(SyncProviderRecycleBinLinks *this, struct DirectUI::Event *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(char *); // [rsp+38h] [rbp+10h] BYREF

  v8 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
  if ( operator==((_QWORD *)a2 + 1, &v8) )
  {
    v4 = *((_QWORD *)this + 28);
    if ( v4 )
    {
      v5 = CSimpleHashTable<DirectUI::Element *,SyncProviderRecycleBinLinks::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
             v4,
             *((unsigned int *)this + 53),
             a2);
      if ( *(_DWORD *)v5 == 1 )
      {
        v6 = *(_QWORD *)(v5 + 16);
        v8 = *(__int64 (__fastcall **)(char *))v6;
        CloudFilesTelemetry::CloudRecycleLinkClicked<unsigned short *>((LPCWSTR *)&v8);
        v8 = *(__int64 (__fastcall **)(char *))(v6 + 8);
        Windows::Internal::ComTaskPool::QueueTask__lambda_4634526856f9e6d755b9c91fe86ae006___(v7, &v8);
      }
    }
    *((_BYTE *)a2 + 16) = 1;
  }
  else if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v8 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::ThemeChange;
    if ( operator==((_QWORD *)a2 + 1, &v8) )
      SyncProviderRecycleBinLinks::SetColors(this);
  }
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
