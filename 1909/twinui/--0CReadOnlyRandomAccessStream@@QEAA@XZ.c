/*
 * XREFs of ??0CReadOnlyRandomAccessStream@@QEAA@XZ @ 0x18044C5C4
 * Callers:
 *     ??$MakeAndInitialize@VCReadOnlyRandomAccessStream@@UIRandomAccessStream@Streams@Storage@Windows@@PEAU2345@@Details@WRL@Microsoft@@YAJPEAPEAUIRandomAccessStream@Streams@Storage@Windows@@$$QEAPEAU3456@@Z @ 0x18044BE68 (--$MakeAndInitialize@VCReadOnlyRandomAccessStream@@UIRandomAccessStream@Streams@Storage@Windows@.c)
 *     ??$MakeAndInitialize@VCReadOnlyRandomAccessStream@@V1@AEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCReadOnlyRandomAccessStream@@AEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x18044BF70 (--$MakeAndInitialize@VCReadOnlyRandomAccessStream@@V1@AEAPEAUIRandomAccessStream@Streams@Storage.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIRandomAccessStream@Streams@Storage@Windows@@UIInputStream@567@UIOutputStream@567@UIClosable@Foundation@7@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x18044C514 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIRandomAccessStream@Streams@Storage@W.c)
 */

CReadOnlyRandomAccessStream *__fastcall CReadOnlyRandomAccessStream::CReadOnlyRandomAccessStream(
        CReadOnlyRandomAccessStream *this)
{
  CReadOnlyRandomAccessStream *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>(this);
  *(_QWORD *)this = &CReadOnlyRandomAccessStream::`vftable'{for `Windows::Storage::Streams::IRandomAccessStream'};
  *((_QWORD *)this + 1) = &CReadOnlyRandomAccessStream::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &CReadOnlyRandomAccessStream::`vftable'{for `Windows::Storage::Streams::IInputStream'};
  *((_QWORD *)this + 3) = &CReadOnlyRandomAccessStream::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &CReadOnlyRandomAccessStream::`vftable'{for `Windows::Foundation::IClosable'};
  *((_QWORD *)this + 5) = &CReadOnlyRandomAccessStream::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  result = this;
  *((_QWORD *)this + 11) = 0LL;
  return result;
}
