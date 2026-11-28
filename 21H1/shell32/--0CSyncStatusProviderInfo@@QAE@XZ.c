/*
 * XREFs of ??0CSyncStatusProviderInfo@@QAE@XZ @ 0x698D519B
 * Callers:
 *     ??$MakeAndInitialize@VCSyncStatusProviderInfo@@UISyncStatusProviderInfo@@ABU_GUID@@AAPAUHKEY__@@AAPAUISyncStatusProvider@@@Details@WRL@Microsoft@@YGJPAPAUISyncStatusProviderInfo@@ABU_GUID@@AAPAUHKEY__@@AAPAUISyncStatusProvider@@@Z @ 0x698D35B8 (--$MakeAndInitialize@VCSyncStatusProviderInfo@@UISyncStatusProviderInfo@@ABU_GUID@@AAPAUHKEY__@@.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UISyncStatusProviderInfo@@UISyncProviderChangeNotify@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x698D51E4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UISyncStatusProviderInfo@@UISyncProvid.c)
 */

/*
 * Hex-Rays decompilation failed for ??0CSyncStatusProviderInfo@@QAE@XZ @ 0x698D519B
 * Reason: Hex-Rays returned no pseudocode for 0x698D519B
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698D519B: mov     edi, edi
 * 00000000698D519D: push    esi
 * 00000000698D519E: mov     esi, ecx
 * 00000000698D51A0: call    ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UISyncStatusProviderInfo@@UISyncProviderChangeNotify@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ; Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISyncStatusProviderInfo,ISyncProviderChangeNotify,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISyncStatusProviderInfo,ISyncProviderChangeNotify,Microsoft::WRL::FtmBase>(void)
 * 00000000698D51A5: xor     eax, eax
 * 00000000698D51A7: mov     dword ptr [esi], offset ??_7CSyncStatusProviderInfo@@6B@; const CSyncStatusProviderInfo::`vftable'
 * 00000000698D51AD: push    eax; Flags
 * 00000000698D51AE: push    eax; dwSpinCount
 * 00000000698D51AF: mov     [esi+64Ch], eax
 * 00000000698D51B5: mov     [esi+650h], eax
 * 00000000698D51BB: lea     eax, [esi+654h]
 * 00000000698D51C1: push    eax; lpCriticalSection
 * 00000000698D51C2: mov     dword ptr [esi+4], offset ??_7CSyncStatusProviderInfo@@6BISyncProviderChangeNotify@@@; const CSyncStatusProviderInfo::`vftable'{for `ISyncProviderChangeNotify'}
 * 00000000698D51C9: mov     dword ptr [esi+8], offset ??_7CSyncStatusProviderInfo@@6B?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@; const CSyncStatusProviderInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'}
 * 00000000698D51D0: mov     dword ptr [esi+648h], 3
 * 00000000698D51DA: call    ds:__imp__InitializeCriticalSectionEx@12; InitializeCriticalSectionEx(x,x,x)
 * 00000000698D51E0: mov     eax, esi
 * 00000000698D51E2: pop     esi
 * 00000000698D51E3: retn
 */
