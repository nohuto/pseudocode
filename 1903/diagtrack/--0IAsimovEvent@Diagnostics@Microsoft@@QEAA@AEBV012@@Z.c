/*
 * XREFs of ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1801ADD20
 * Callers:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1801AE194 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z @ 0x18000DB98 (--__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z.c)
 *     ??0ViewingMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18001DCC0 (--0ViewingMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     memcpy_0 @ 0x180023B3B (memcpy_0.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180037810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1801AD480 (--0-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@std@.c)
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x1801FA234 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z.c)
 */

// Hidden C++ exception states: #wind=8
Microsoft::Diagnostics::IAsimovEvent *__fastcall Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent(
        Microsoft::Diagnostics::IAsimovEvent *this,
        const struct Microsoft::Diagnostics::IAsimovEvent *a2)
{
  unsigned int v4; // ecx
  char v5; // r8
  SIZE_T v6; // rbx
  void *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  char v10; // cl
  char v11; // dl
  char v12; // al
  char v13; // cl
  char v14; // al
  char v15; // cl
  char v16; // cl
  char v17; // al
  char v18; // cl
  char v19; // al
  char v20; // cl
  char v21; // al

  *(_QWORD *)this = &Microsoft::Diagnostics::IAsimovEvent::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  v4 = *((_DWORD *)a2 + 4);
  *((_DWORD *)this + 4) = v4;
  *((_DWORD *)this + 5) = *((_DWORD *)a2 + 4);
  v5 = *((_BYTE *)a2 + 24);
  *((_BYTE *)this + 24) = v5;
  if ( v4 )
  {
    v6 = 4LL * v4;
    v7 = JsonInternal::PodVectorBase::Reallocate(0LL, v6, v5);
    *((_QWORD *)this + 1) = v7;
    memcpy_0(v7, *((const void **)a2 + 1), v6);
  }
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
  std::wstring::wstring((__int64)this + 288);
  std::wstring::wstring((__int64)this + 320);
  std::wstring::wstring((__int64)this + 352);
  std::wstring::wstring((__int64)this + 384);
  `eh vector copy constructor iterator'((char *)this + 416, (char *)a2 + 416, 16LL, 5LL);
  std::vector<Microsoft::Diagnostics::XboxUser>::vector<Microsoft::Diagnostics::XboxUser>(
    (__int64 *)this + 62,
    (__int64 *)a2 + 62);
  *((_QWORD *)this + 65) = 0LL;
  *((_QWORD *)this + 66) = 0LL;
  v8 = *((_QWORD *)a2 + 66);
  if ( v8 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  *((_QWORD *)this + 65) = *((_QWORD *)a2 + 65);
  *((_QWORD *)this + 66) = *((_QWORD *)a2 + 66);
  *((_QWORD *)this + 67) = 0LL;
  *((_QWORD *)this + 68) = 0LL;
  v9 = *((_QWORD *)a2 + 68);
  if ( v9 )
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
  *((_QWORD *)this + 67) = *((_QWORD *)a2 + 67);
  *((_QWORD *)this + 68) = *((_QWORD *)a2 + 68);
  *((_QWORD *)this + 69) = *((_QWORD *)a2 + 69);
  *((_DWORD *)this + 140) = *((_DWORD *)a2 + 140);
  *((_DWORD *)this + 141) = *((_DWORD *)a2 + 141);
  *((_DWORD *)this + 142) = *((_DWORD *)a2 + 142);
  *((_BYTE *)this + 572) ^= (*((_BYTE *)a2 + 572) ^ *((_BYTE *)this + 572)) & 1;
  v10 = *((_BYTE *)this + 572) ^ (*((_BYTE *)a2 + 572) ^ *((_BYTE *)this + 572)) & 2;
  *((_BYTE *)this + 572) = v10;
  v11 = v10 ^ (*((_BYTE *)a2 + 572) ^ v10) & 4;
  *((_BYTE *)this + 572) = v11;
  v12 = v11 ^ (*((_BYTE *)a2 + 572) ^ v11) & 8;
  *((_BYTE *)this + 572) = v12;
  v13 = v12 ^ (*((_BYTE *)a2 + 572) ^ v12) & 0x10;
  *((_BYTE *)this + 572) = v13;
  v14 = v13 ^ (*((_BYTE *)a2 + 572) ^ v13) & 0x20;
  *((_BYTE *)this + 572) = v14;
  v15 = v14 ^ (*((_BYTE *)a2 + 572) ^ v14) & 0x40;
  *((_BYTE *)this + 572) = v15;
  *((_BYTE *)this + 572) = *((_BYTE *)a2 + 572) ^ (*((_BYTE *)a2 + 572) ^ v15) & 0x7F;
  *((_BYTE *)this + 573) ^= (*((_BYTE *)a2 + 573) ^ *((_BYTE *)this + 573)) & 1;
  v16 = *((_BYTE *)this + 573) ^ (*((_BYTE *)this + 573) ^ *((_BYTE *)a2 + 573)) & 2;
  *((_BYTE *)this + 573) = v16;
  v17 = v16 ^ (*((_BYTE *)a2 + 573) ^ v16) & 4;
  *((_BYTE *)this + 573) = v17;
  v18 = v17 ^ (*((_BYTE *)a2 + 573) ^ v17) & 8;
  *((_BYTE *)this + 573) = v18;
  v19 = v18 ^ (*((_BYTE *)a2 + 573) ^ v18) & 0x10;
  *((_BYTE *)this + 573) = v19;
  v20 = v19 ^ (*((_BYTE *)a2 + 573) ^ v19) & 0x20;
  *((_BYTE *)this + 573) = v20;
  v21 = v20 ^ (*((_BYTE *)a2 + 573) ^ v20) & 0x40;
  *((_BYTE *)this + 573) = v21;
  *((_BYTE *)this + 573) = *((_BYTE *)a2 + 573) ^ (*((_BYTE *)a2 + 573) ^ v21) & 0x7F;
  *((_BYTE *)this + 574) ^= (*((_BYTE *)a2 + 574) ^ *((_BYTE *)this + 574)) & 1;
  *((_BYTE *)this + 574) ^= (*((_BYTE *)a2 + 574) ^ *((_BYTE *)this + 574)) & 2;
  return this;
}
