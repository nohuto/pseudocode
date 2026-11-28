/*
 * XREFs of ??1CFilePlaceholderRemoteStream@@UEAA@XZ @ 0x180407124
 * Callers:
 *     ??_ECFilePlaceholderRemoteStream@@UEAAPEAXI@Z @ 0x180407200 (--_ECFilePlaceholderRemoteStream@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CFilePlaceholderRemoteStream::~CFilePlaceholderRemoteStream(CFilePlaceholderRemoteStream *this)
{
  *(_QWORD *)this = &CFilePlaceholderRemoteStream::`vftable'{for `ISequentialStream'};
  *((_QWORD *)this + 1) = &CFilePlaceholderRemoteStream::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IStream,IStreamWithReadAtPosition,IFilePlaceholderCallback,IManageFilePlaceholderCallback,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &CFilePlaceholderRemoteStream::`vftable'{for `IStreamWithReadAtPosition'};
  *((_QWORD *)this + 3) = &CFilePlaceholderRemoteStream::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFilePlaceholderCallback,IManageFilePlaceholderCallback,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &CFilePlaceholderRemoteStream::`vftable'{for `IManageFilePlaceholderCallback'};
  *((_QWORD *)this + 5) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISequentialStream,IStream,IStreamWithReadAtPosition,IFilePlaceholderCallback,IManageFilePlaceholderCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  CloseHandle(*((HANDLE *)this + 15));
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 25);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 20);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 16);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 2);
  *((_DWORD *)this + 19) = -1073741823;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 8);
}
