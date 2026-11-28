/*
 * XREFs of ??0CShareCharmSQMWriter@@QEAA@XZ @ 0x180368F7C
 * Callers:
 *     ??$MakeAndInitialize@VCShareCharmSQMWriter@@UIShareCharmSqmWriter@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIShareCharmSqmWriter@@@Z @ 0x180368BF8 (--$MakeAndInitialize@VCShareCharmSQMWriter@@UIShareCharmSqmWriter@@$$V@Details@WRL@Microsoft@@YA.c)
 *     ??$Make@VCShareCharmSQMWriter@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCShareCharmSQMWriter@@@12@XZ @ 0x18038B060 (--$Make@VCShareCharmSQMWriter@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCShareCharmSQMWriter@@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShareCharmSqmWriter@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x180368DB8 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShareCharmSqmWriter@@.c)
 */

CShareCharmSQMWriter *__fastcall CShareCharmSQMWriter::CShareCharmSQMWriter(CShareCharmSQMWriter *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx
  CShareCharmSQMWriter *result; // rax

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShareCharmSqmWriter>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShareCharmSqmWriter>((__int64)this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShareCharmSqmWriter>::`vftable';
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)this = &CShareCharmSQMWriter::`vftable';
  result = this;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 4LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_DWORD *)this + 96) = 0;
  *((_WORD *)this + 64) = 0;
  return result;
}
