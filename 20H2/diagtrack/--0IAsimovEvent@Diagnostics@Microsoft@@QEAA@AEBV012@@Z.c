/*
 * XREFs of ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800D94BC
 * Callers:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800D7E90 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180017CA0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0ViewingMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x180081978 (--0ViewingMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180081A10 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0JsonBuilder@@QEAA@AEBV0@@Z @ 0x1800D9878 (--0JsonBuilder@@QEAA@AEBV0@@Z.c)
 *     ??0?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800D9990 (--0-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@std@.c)
 *     ??__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z @ 0x180159308 (--__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=8
Microsoft::Diagnostics::IAsimovEvent *__fastcall Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent(
        Microsoft::Diagnostics::IAsimovEvent *this,
        const struct Microsoft::Diagnostics::IAsimovEvent *a2)
{
  char v4; // cl
  char v5; // dl
  char v6; // al
  char v7; // cl
  char v8; // al
  char v9; // cl
  char v10; // cl
  char v11; // al
  char v12; // cl
  char v13; // al
  char v14; // cl
  char v15; // al
  char v16; // cl

  *(_QWORD *)this = &Microsoft::Diagnostics::IAsimovEvent::`vftable';
  JsonBuilder::JsonBuilder(
    (Microsoft::Diagnostics::IAsimovEvent *)((char *)this + 8),
    (const struct Microsoft::Diagnostics::IAsimovEvent *)((char *)a2 + 8));
  Microsoft::Diagnostics::ViewingMetadata::ViewingMetadata(
    (Microsoft::Diagnostics::IAsimovEvent *)((char *)this + 32),
    (const struct Microsoft::Diagnostics::IAsimovEvent *)((char *)a2 + 32));
  *((_QWORD *)this + 32) = *((_QWORD *)a2 + 32);
  *((_DWORD *)this + 66) = *((_DWORD *)a2 + 66);
  *((_WORD *)this + 134) = *((_WORD *)a2 + 134);
  *((_WORD *)this + 135) = *((_WORD *)a2 + 135);
  *((_BYTE *)this + 272) = *((_BYTE *)a2 + 272);
  *(_WORD *)((char *)this + 273) = *(_WORD *)((char *)a2 + 273);
  *((_QWORD *)this + 35) = *((_QWORD *)a2 + 35);
  std::wstring::wstring((__int64)this + 288, (__int64)a2 + 288);
  std::wstring::wstring((__int64)this + 320, (__int64)a2 + 320);
  std::wstring::wstring((__int64)this + 352, (__int64)a2 + 352);
  std::wstring::wstring((__int64)this + 384, (__int64)a2 + 384);
  `eh vector copy constructor iterator'(
    (char *)this + 416,
    (char *)a2 + 416,
    0x10uLL,
    5uLL,
    (void (*)(void *, void *))std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>,
    (void (*)(void *))std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>);
  std::vector<Microsoft::Diagnostics::XboxUser>::vector<Microsoft::Diagnostics::XboxUser>(
    (char *)this + 496,
    (char *)a2 + 496);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)this + 65,
    (_QWORD *)a2 + 65);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)this + 67,
    (_QWORD *)a2 + 67);
  *((_QWORD *)this + 69) = *((_QWORD *)a2 + 69);
  *((_DWORD *)this + 140) = *((_DWORD *)a2 + 140);
  *((_DWORD *)this + 141) = *((_DWORD *)a2 + 141);
  *((_DWORD *)this + 142) = *((_DWORD *)a2 + 142);
  *((_BYTE *)this + 572) ^= (*((_BYTE *)a2 + 572) ^ *((_BYTE *)this + 572)) & 1;
  v4 = *((_BYTE *)this + 572) ^ (*((_BYTE *)a2 + 572) ^ *((_BYTE *)this + 572)) & 2;
  *((_BYTE *)this + 572) = v4;
  v5 = v4 ^ (*((_BYTE *)a2 + 572) ^ v4) & 4;
  *((_BYTE *)this + 572) = v5;
  v6 = v5 ^ (*((_BYTE *)a2 + 572) ^ v5) & 8;
  *((_BYTE *)this + 572) = v6;
  v7 = v6 ^ (*((_BYTE *)a2 + 572) ^ v6) & 0x10;
  *((_BYTE *)this + 572) = v7;
  v8 = v7 ^ (*((_BYTE *)a2 + 572) ^ v7) & 0x20;
  *((_BYTE *)this + 572) = v8;
  v9 = v8 ^ (*((_BYTE *)a2 + 572) ^ v8) & 0x40;
  *((_BYTE *)this + 572) = v9;
  *((_BYTE *)this + 572) = *((_BYTE *)a2 + 572) ^ (*((_BYTE *)a2 + 572) ^ v9) & 0x7F;
  *((_BYTE *)this + 573) ^= (*((_BYTE *)a2 + 573) ^ *((_BYTE *)this + 573)) & 1;
  v10 = *((_BYTE *)this + 573) ^ (*((_BYTE *)a2 + 573) ^ *((_BYTE *)this + 573)) & 2;
  *((_BYTE *)this + 573) = v10;
  v11 = v10 ^ (*((_BYTE *)a2 + 573) ^ v10) & 4;
  *((_BYTE *)this + 573) = v11;
  v12 = v11 ^ (*((_BYTE *)a2 + 573) ^ v11) & 8;
  *((_BYTE *)this + 573) = v12;
  v13 = v12 ^ (*((_BYTE *)a2 + 573) ^ v12) & 0x10;
  *((_BYTE *)this + 573) = v13;
  v14 = v13 ^ (*((_BYTE *)a2 + 573) ^ v13) & 0x20;
  *((_BYTE *)this + 573) = v14;
  v15 = v14 ^ (*((_BYTE *)a2 + 573) ^ v14) & 0x40;
  *((_BYTE *)this + 573) = v15;
  *((_BYTE *)this + 573) = *((_BYTE *)a2 + 573) ^ (*((_BYTE *)a2 + 573) ^ v15) & 0x7F;
  *((_BYTE *)this + 574) ^= (*((_BYTE *)a2 + 574) ^ *((_BYTE *)this + 574)) & 1;
  v16 = *((_BYTE *)this + 574) ^ (*((_BYTE *)a2 + 574) ^ *((_BYTE *)this + 574)) & 2;
  *((_BYTE *)this + 574) = v16;
  *((_BYTE *)this + 574) = v16 ^ (*((_BYTE *)a2 + 574) ^ v16) & 4;
  return this;
}
