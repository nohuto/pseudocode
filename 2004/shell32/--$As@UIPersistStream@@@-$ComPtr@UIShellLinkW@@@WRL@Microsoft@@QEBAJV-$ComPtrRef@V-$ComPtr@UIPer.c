/*
 * XREFs of ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800FD384
 * Callers:
 *     ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ @ 0x18008AFA8 (-_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ.c)
 *     ?_SaveExpandedState@CProperTreeHost@@AEAAJXZ @ 0x1800CB7F0 (-_SaveExpandedState@CProperTreeHost@@AEAAJXZ.c)
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x180405194 (-_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
  return v4(v2, &GUID_00000109_0000_0000_c000_000000000046, a2);
}
