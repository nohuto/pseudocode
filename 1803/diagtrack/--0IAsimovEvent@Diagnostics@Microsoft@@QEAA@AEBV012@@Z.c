/*
 * XREFs of ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18015DBE4
 * Callers:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18015E018 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z @ 0x18000CFE0 (--__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z.c)
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 *     ??0?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18015D3F4 (--0-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@std@.c)
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x1801961E4 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z.c)
 */

// Hidden C++ exception states: #wind=8
Microsoft::Diagnostics::IAsimovEvent *__fastcall Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent(
        Microsoft::Diagnostics::IAsimovEvent *this,
        const struct Microsoft::Diagnostics::IAsimovEvent *a2)
{
  char *v4; // r14
  unsigned int v5; // ecx
  char v6; // r8
  SIZE_T v7; // rbx
  void *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  char v11; // cl
  char v12; // dl
  char v13; // al
  char v14; // cl
  char v15; // al
  char v16; // cl
  char v17; // cl
  char v18; // al
  char v19; // cl
  char v20; // al
  char v21; // dl
  char v22; // cl
  char v23; // cl

  *(_QWORD *)this = &Microsoft::Diagnostics::IAsimovEvent::`vftable';
  v4 = (char *)this + 8;
  *((_QWORD *)this + 1) = 0LL;
  v5 = *((_DWORD *)a2 + 4);
  *((_DWORD *)v4 + 2) = v5;
  *((_DWORD *)v4 + 3) = *((_DWORD *)a2 + 4);
  v6 = *((_BYTE *)a2 + 24);
  v4[16] = v6;
  if ( v5 )
  {
    v7 = 4LL * v5;
    v8 = JsonInternal::PodVectorBase::Reallocate(0LL, v7, v6);
    *(_QWORD *)v4 = v8;
    memcpy_0(v8, *((const void **)a2 + 1), v7);
  }
  *((_QWORD *)this + 4) = *((_QWORD *)a2 + 4);
  *((_DWORD *)this + 10) = *((_DWORD *)a2 + 10);
  *((_WORD *)this + 22) = *((_WORD *)a2 + 22);
  *((_WORD *)this + 23) = *((_WORD *)a2 + 23);
  *((_BYTE *)this + 48) = *((_BYTE *)a2 + 48);
  *(_WORD *)((char *)this + 49) = *(_WORD *)((char *)a2 + 49);
  *((_QWORD *)this + 7) = *((_QWORD *)a2 + 7);
  std::wstring::wstring((__int64)this + 64, (__int64)a2 + 64);
  std::wstring::wstring((__int64)this + 96, (__int64)a2 + 96);
  std::wstring::wstring((__int64)this + 128, (__int64)a2 + 128);
  std::wstring::wstring((__int64)this + 160, (__int64)a2 + 160);
  std::wstring::wstring((__int64)this + 192, (__int64)a2 + 192);
  `eh vector copy constructor iterator'((char *)this + 224, (char *)a2 + 224, 16LL, 5LL);
  std::vector<Microsoft::Diagnostics::XboxUser>::vector<Microsoft::Diagnostics::XboxUser>(
    (__int64 *)this + 38,
    (__int64 *)a2 + 38);
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  v9 = *((_QWORD *)a2 + 42);
  if ( v9 )
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
  *((_QWORD *)this + 41) = *((_QWORD *)a2 + 41);
  *((_QWORD *)this + 42) = *((_QWORD *)a2 + 42);
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  v10 = *((_QWORD *)a2 + 44);
  if ( v10 )
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
  *((_QWORD *)this + 43) = *((_QWORD *)a2 + 43);
  *((_QWORD *)this + 44) = *((_QWORD *)a2 + 44);
  *((_QWORD *)this + 45) = *((_QWORD *)a2 + 45);
  *((_DWORD *)this + 92) = *((_DWORD *)a2 + 92);
  *((_DWORD *)this + 93) = *((_DWORD *)a2 + 93);
  *((_DWORD *)this + 94) = *((_DWORD *)a2 + 94);
  *((_BYTE *)this + 380) ^= (*((_BYTE *)a2 + 380) ^ *((_BYTE *)this + 380)) & 1;
  v11 = *((_BYTE *)this + 380) ^ (*((_BYTE *)a2 + 380) ^ *((_BYTE *)this + 380)) & 2;
  *((_BYTE *)this + 380) = v11;
  v12 = v11 ^ (*((_BYTE *)a2 + 380) ^ v11) & 4;
  *((_BYTE *)this + 380) = v12;
  v13 = v12 ^ (*((_BYTE *)a2 + 380) ^ v12) & 8;
  *((_BYTE *)this + 380) = v13;
  v14 = v13 ^ (*((_BYTE *)a2 + 380) ^ v13) & 0x10;
  *((_BYTE *)this + 380) = v14;
  v15 = v14 ^ (*((_BYTE *)a2 + 380) ^ v14) & 0x20;
  *((_BYTE *)this + 380) = v15;
  v16 = v15 ^ (*((_BYTE *)a2 + 380) ^ v15) & 0x40;
  *((_BYTE *)this + 380) = v16;
  *((_BYTE *)this + 380) = *((_BYTE *)a2 + 380) ^ (*((_BYTE *)a2 + 380) ^ v16) & 0x7F;
  *((_BYTE *)this + 381) ^= (*((_BYTE *)a2 + 381) ^ *((_BYTE *)this + 381)) & 1;
  v17 = *((_BYTE *)this + 381) ^ (*((_BYTE *)this + 381) ^ *((_BYTE *)a2 + 381)) & 2;
  *((_BYTE *)this + 381) = v17;
  v18 = v17 ^ (v17 ^ *((_BYTE *)a2 + 381)) & 4;
  *((_BYTE *)this + 381) = v18;
  v19 = v18 ^ (v18 ^ *((_BYTE *)a2 + 381)) & 8;
  *((_BYTE *)this + 381) = v19;
  v20 = v19 ^ (v19 ^ *((_BYTE *)a2 + 381)) & 0x10;
  *((_BYTE *)this + 381) = v20;
  v21 = v20 ^ (v20 ^ *((_BYTE *)a2 + 381)) & 0x20;
  *((_BYTE *)this + 381) = v21;
  v22 = v21 ^ (v21 ^ *((_BYTE *)a2 + 381)) & 0x40;
  *((_BYTE *)this + 381) = v22;
  *((_BYTE *)this + 381) = *((_BYTE *)a2 + 381) ^ (v22 ^ *((_BYTE *)a2 + 381)) & 0x7F;
  *((_BYTE *)this + 382) ^= (*((_BYTE *)a2 + 382) ^ *((_BYTE *)this + 382)) & 1;
  v23 = *((_BYTE *)this + 382) ^ (*((_BYTE *)a2 + 382) ^ *((_BYTE *)this + 382)) & 2;
  *((_BYTE *)this + 382) = v23;
  *((_BYTE *)this + 382) = v23 ^ (*((_BYTE *)a2 + 382) ^ v23) & 4;
  return this;
}
