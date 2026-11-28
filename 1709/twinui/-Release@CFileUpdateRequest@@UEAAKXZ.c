/*
 * XREFs of ?Release@CFileUpdateRequest@@UEAAKXZ @ 0x1803641F0
 * Callers:
 *     ?Release@CFileUpdateRequest@@W7EAAKXZ @ 0x1800FF290 (-Release@CFileUpdateRequest@@W7EAAKXZ.c)
 *     ?Release@CAddAppointmentOperation@@WBA@EAAKXZ @ 0x1800FF2A0 (-Release@CAddAppointmentOperation@@WBA@EAAKXZ.c)
 *     ?Release@CFileUpdateRequest@@WBI@EAAKXZ @ 0x18010A0B0 (-Release@CFileUpdateRequest@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileUpdateRequest::Release(CFileUpdateRequest *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::IFileUpdateRequest,Microsoft::WRL::CloakedIid<IFileUpdateRequestInternal>,CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral>>::Release(this);
}
