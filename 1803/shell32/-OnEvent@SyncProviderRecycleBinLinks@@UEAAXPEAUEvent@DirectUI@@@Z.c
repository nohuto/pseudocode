/*
 * XREFs of ?OnEvent@SyncProviderRecycleBinLinks@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180393580
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1800228EC (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??$CloudRecycleLinkClicked@PEAG@CloudFilesTelemetry@@SAX$$QEAPEAG@Z @ 0x180393378 (--$CloudRecycleLinkClicked@PEAG@CloudFilesTelemetry@@SAX$$QEAPEAG@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4634526856f9e6d755b9c91fe86ae006___ @ 0x180393404 (Windows--Internal--ComTaskPool--QueueTask__lambda_4634526856f9e6d755b9c91fe86ae006___.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@SyncProviderRecycleBinLinks@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAVElement@DirectUI@@@Z @ 0x18039384C (-s_LookupEntry@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@SyncProviderRecycleBinLi.c)
 */

void __fastcall SyncProviderRecycleBinLinks::OnEvent(SyncProviderRecycleBinLinks *this, struct DirectUI::Event *a2)
{
  __int64 v4; // rcx
  signed int v5; // edx
  __int64 v6; // rax
  __int64 (__fastcall *v7)(char *); // rdi
  __int64 v8; // rcx
  __int64 (__fastcall *v9)(char *); // [rsp+38h] [rbp+10h] BYREF

  v9 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
  if ( operator==((_QWORD *)a2 + 1, &v9) )
  {
    v4 = *((_QWORD *)this + 27);
    v5 = v4 == 0 ? 0x8002802B : 0;
    if ( v4
      && (v6 = CSimpleHashTable<DirectUI::Element *,SyncProviderRecycleBinLinks::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                 v4,
                 *((unsigned int *)this + 51),
                 a2),
          v5 = *(_DWORD *)v6 != 1 ? 0x8002802B : 0,
          *(_DWORD *)v6 == 1) )
    {
      v7 = *(__int64 (__fastcall **)(char *))(v6 + 16);
    }
    else
    {
      v7 = v9;
    }
    if ( v5 >= 0 )
    {
      v9 = *(__int64 (__fastcall **)(char *))v7;
      CloudFilesTelemetry::CloudRecycleLinkClicked<unsigned short *>((LPCWSTR *)&v9);
      v9 = (__int64 (__fastcall *)(char *))*((_QWORD *)v7 + 1);
      Windows::Internal::ComTaskPool::QueueTask__lambda_4634526856f9e6d755b9c91fe86ae006___(v8, &v9);
    }
    *((_BYTE *)a2 + 16) = 1;
  }
  else
  {
    DirectUI::Element::OnEvent(this, a2);
  }
}
