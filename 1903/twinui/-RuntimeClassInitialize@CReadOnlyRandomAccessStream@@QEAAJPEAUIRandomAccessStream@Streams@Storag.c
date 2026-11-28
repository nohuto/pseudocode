/*
 * XREFs of ?RuntimeClassInitialize@CReadOnlyRandomAccessStream@@QEAAJPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x18044E9A4
 * Callers:
 *     ??$MakeAndInitialize@VCReadOnlyRandomAccessStream@@UIRandomAccessStream@Streams@Storage@Windows@@PEAU2345@@Details@WRL@Microsoft@@YAJPEAPEAUIRandomAccessStream@Streams@Storage@Windows@@$$QEAPEAU3456@@Z @ 0x18044C7D8 (--$MakeAndInitialize@VCReadOnlyRandomAccessStream@@UIRandomAccessStream@Streams@Storage@Windows@.c)
 *     ??$MakeAndInitialize@VCReadOnlyRandomAccessStream@@V1@AEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCReadOnlyRandomAccessStream@@AEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x18044C8E0 (--$MakeAndInitialize@VCReadOnlyRandomAccessStream@@V1@AEAPEAUIRandomAccessStream@Streams@Storage.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

HRESULT __fastcall CReadOnlyRandomAccessStream::RuntimeClassInitialize(
        CReadOnlyRandomAccessStream *this,
        Windows::Storage::Streams::IRandomAccessStream *pRandomAccessStream)
{
  Microsoft::WRL::ComPtr<IAgileReference> *p_spAgileReferenceToRandomAccessStream; // rbx

  p_spAgileReferenceToRandomAccessStream = &this->_spAgileReferenceToRandomAccessStream;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spAgileReferenceToRandomAccessStream);
  return RoGetAgileReference(
           AGILEREFERENCE_DEFAULT,
           &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
           pRandomAccessStream,
           &p_spAgileReferenceToRandomAccessStream->ptr_);
}
