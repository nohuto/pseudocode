/*
 * XREFs of ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K_N@Z @ 0x180051F84
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180054374 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AEAB4 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@0@Z @ 0x18004ADD8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004ADD8.c)
 *     ??$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z @ 0x18004B758 (--$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x18005FE00 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ?PiiHash@@YA_KKPEBXK@Z @ 0x18006FB2C (-PiiHash@@YA_KKPEBXK@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::IAsimovEvent::AddEpochAndSeq(
        _BYTE *a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        char a5)
{
  char v9; // al
  char result; // al
  bool v11; // cf
  __int64 v12; // rcx
  _QWORD *v13; // rcx
  void **v14; // rdx
  unsigned __int64 v15; // rax
  _WORD *v16; // rax
  _QWORD *v17; // rcx
  int v18; // esi
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  const wchar_t *v22; // rdx
  __int64 v23; // rax
  signed __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v25[2]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v26[2]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v27[3]; // [rsp+68h] [rbp-98h] BYREF
  char v28; // [rsp+80h] [rbp-80h] BYREF
  char v29; // [rsp+90h] [rbp-70h] BYREF
  char v30; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v31[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v32; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v33; // [rsp+C8h] [rbp-38h]
  void *Src[2]; // [rsp+D0h] [rbp-30h] BYREF
  int v35; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v36; // [rsp+E8h] [rbp-18h]
  _WORD v37[3]; // [rsp+11Ah] [rbp+1Ah] BYREF

  v27[2] = -2LL;
  v9 = a1[48];
  v11 = v9 == 1;
  result = v9 - 1;
  if ( !v11 && result != 1 )
  {
    v12 = 168LL;
    if ( a1[50] != 2 )
      v12 = 136LL;
    v13 = (_QWORD *)(a2 + v12);
    if ( (a1[380] & 2) != 0 )
    {
      std::operator+<unsigned short>((char **)Src, v13, (_QWORD *)(a2 + 8));
      v14 = Src;
      if ( v36 >= 8 )
        v14 = (void **)Src[0];
      v15 = PiiHash(a4, v14, 2 * v35);
      v16 = std::_UIntegral_to_buff<unsigned short,unsigned __int64>(v37, v15);
      std::wstring::wstring(v31, v16, v37);
      v25[0] = L"epoch";
      v25[1] = 5LL;
      v17 = v31;
      if ( v33 >= 8 )
        v17 = (_QWORD *)v31[0];
      v18 = (_DWORD)a1 + 8;
      JsonBuilder::AddValue((_DWORD)a1 + 8, (unsigned int)&v28, 0, a3, (__int64)v25, 245, 2 * v32, (__int64)v17);
      std::wstring::_Tidy_deallocate((__int64)v31);
      std::wstring::_Tidy_deallocate((__int64)Src);
    }
    else
    {
      v26[0] = L"epoch";
      v26[1] = 5LL;
      v19 = v13[2];
      if ( v13[3] >= 8uLL )
        v13 = (_QWORD *)*v13;
      v18 = (_DWORD)a1 + 8;
      JsonBuilder::AddValue((_DWORD)a1 + 8, (unsigned int)&v29, 0, a3, (__int64)v26, 245, 2 * v19, (__int64)v13);
    }
    if ( (a1[380] & 2) != 0 )
    {
      v20 = 216LL;
      v21 = 208LL;
    }
    else
    {
      v20 = 232LL;
      v21 = 224LL;
    }
    if ( a1[50] != 2 )
      v20 = v21;
    v24 = _InterlockedIncrement64((volatile signed __int64 *)(a2 + v20));
    v22 = L"seq";
    if ( !a5 )
      v22 = L"seqNum";
    v27[0] = v22;
    v23 = -1LL;
    do
      ++v23;
    while ( v22[v23] );
    v27[1] = v23;
    return JsonBuilder::AddValue(v18, (unsigned int)&v30, 0, a3, (__int64)v27, 246, 8, (__int64)&v24);
  }
  return result;
}
