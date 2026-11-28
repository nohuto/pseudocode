/*
 * XREFs of ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801AF974
 * Callers:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801AFA9C (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001DE1C (--0ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$array@V?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@$04@std@@QEAA@XZ @ 0x1801AF930 (--0-$array@V-$shared_ptr@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@s.c)
 */

Microsoft::Diagnostics::IAsimovEvent *__fastcall Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  Microsoft::Diagnostics::IAsimovEvent *result; // rax

  *(_QWORD *)this = &Microsoft::Diagnostics::IAsimovEvent::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_BYTE *)this + 24) = 0;
  Microsoft::Diagnostics::ViewingMetadata::ViewingMetadata((Microsoft::Diagnostics::IAsimovEvent *)((char *)this + 32));
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_WORD *)this + 136) = 0;
  *((_BYTE *)this + 274) = 0;
  *((_QWORD *)this + 35) = 0xBFF0000000000000uLL;
  *((_QWORD *)this + 39) = 7LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_WORD *)this + 144) = 0;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 7LL;
  *((_WORD *)this + 160) = 0;
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 47) = 7LL;
  *((_WORD *)this + 176) = 0;
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 51) = 7LL;
  *((_WORD *)this + 192) = 0;
  std::array<std::shared_ptr<std::wstring const>,5>::array<std::shared_ptr<std::wstring const>,5>((char *)this + 416);
  *((_QWORD *)this + 62) = 0LL;
  result = this;
  *((_QWORD *)this + 63) = 0LL;
  *((_QWORD *)this + 64) = 0LL;
  *((_QWORD *)this + 65) = 0LL;
  *((_QWORD *)this + 66) = 0LL;
  *((_QWORD *)this + 67) = 0LL;
  *((_QWORD *)this + 68) = 0LL;
  *((_BYTE *)this + 574) &= 0xFCu;
  *((_QWORD *)this + 69) = 0LL;
  *((_QWORD *)this + 70) = 0LL;
  *((_DWORD *)this + 142) = 0;
  *((_WORD *)this + 286) = 0x4000;
  return result;
}
