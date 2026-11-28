/*
 * XREFs of ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180171E94
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180156ABC (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z @ 0x18004B758 (--$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800514BC (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x18005FE00 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ?PiiHash@@YA_KKPEBXK@Z @ 0x18006FB2C (-PiiHash@@YA_KKPEBXK@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ETWTriggerInst::SetEventCorrelationVector(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdi
  _OWORD *v5; // rax
  char v6; // al
  bool v7; // cf
  __int64 v8; // rcx
  unsigned __int64 v9; // rax
  _WORD *v10; // rax
  _QWORD *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int128 v15; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v16[2]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v17[2]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v18[2]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v19[4]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v20; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v21; // [rsp+B8h] [rbp-50h] BYREF
  char v22; // [rsp+C8h] [rbp-40h] BYREF
  char v23; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v24[9]; // [rsp+E8h] [rbp-20h] BYREF
  _WORD v25[3]; // [rsp+132h] [rbp+2Ah] BYREF

  v19[2] = -2LL;
  v16[0] = L"a";
  v16[1] = 1LL;
  v4 = a1 + 8;
  *(_QWORD *)&v15 = a1 + 8;
  DWORD2(v15) = 0;
  v20 = v15;
  LOBYTE(v5) = (unsigned __int8)JsonBuilder::find<>(a1 + 8, &v15, (__int64)&v20, (__int64)v16);
  if ( DWORD2(v15) )
  {
    v17[0] = L"cV";
    v17[1] = 2LL;
    v5 = JsonBuilder::find<>(v4, &v21, (__int64)&v15, (__int64)v17);
    if ( !*((_DWORD *)v5 + 2) )
    {
      v6 = *(_BYTE *)(a1 + 48);
      v7 = v6 == 1;
      LOBYTE(v5) = v6 - 1;
      if ( !v7 && (_BYTE)v5 != 1 )
      {
        if ( (*(_BYTE *)(a1 + 380) & 2) != 0 )
        {
          v8 = a2[2];
          if ( a2[3] >= 8uLL )
            a2 = (_QWORD *)*a2;
          v9 = PiiHash(
                 *(_QWORD *)(a1 + 32) / (600000000 * (unsigned __int64)*(unsigned int *)(*(&xmmword_1802D6828 + 1) + 8)),
                 a2,
                 2 * (int)v8);
          v10 = std::_UIntegral_to_buff<unsigned short,unsigned __int64>(v25, v9);
          std::wstring::wstring((__int64)v24, v10, v25);
          v11 = v24;
          if ( v24[3] >= 8uLL )
            v11 = (_QWORD *)v24[0];
          v18[0] = L"cV";
          v18[1] = 2LL;
          v12 = -1LL;
          do
            ++v12;
          while ( *((_WORD *)v11 + v12) );
          JsonBuilder::AddValue(v4, (unsigned int)&v22, 0, (unsigned int)&v15, (__int64)v18, 245, 2 * v12, (__int64)v11);
          LOBYTE(v5) = std::wstring::_Tidy_deallocate((__int64)v24);
        }
        else
        {
          if ( a2[3] >= 8uLL )
            a2 = (_QWORD *)*a2;
          v19[0] = L"cV";
          v19[1] = 2LL;
          v13 = -1LL;
          do
            ++v13;
          while ( *((_WORD *)a2 + v13) );
          LOBYTE(v5) = JsonBuilder::AddValue(
                         v4,
                         (unsigned int)&v23,
                         0,
                         (unsigned int)&v15,
                         (__int64)v19,
                         245,
                         2 * (int)v13,
                         (__int64)a2);
        }
      }
    }
  }
  return (char)v5;
}
