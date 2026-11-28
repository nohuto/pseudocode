/*
 * XREFs of ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18016D210
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18016A700 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x1800625AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ??1AppIdKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071AC0 (--1AppIdKey@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?substr@?$basic_string_view@GU?$char_traits@G@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x1800B63E0 (-substr@-$basic_string_view@GU-$char_traits@G@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@0@Z @ 0x18016683C (--$-8GU-$char_traits@G@utl@@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@@@0@0@Z.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x1801CA64C (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 */

void __fastcall UtcJsonEtwReader::UtcPickupEventProvidedMetadata(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        unsigned int a3,
        _DWORD *a4)
{
  unsigned __int64 v4; // r12
  __int64 v8; // rbx
  Microsoft::Diagnostics::AppIdKey *v9; // r15
  std::_Ref_count_base *v10; // rcx
  __int128 v11; // xmm6
  _OWORD *v12; // rcx
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  _OWORD v15[2]; // [rsp+20h] [rbp-49h] BYREF
  __int128 v16; // [rsp+40h] [rbp-29h] BYREF
  __int128 v17; // [rsp+50h] [rbp-19h]

  v4 = a3;
  if ( !*((_QWORD *)this + 50) )
  {
    *(_QWORD *)&v15[0] = operator new(0x98uLL);
    v8 = *(_QWORD *)&v15[0];
    memset_0(*(void **)&v15[0], 0, 0x98uLL);
    *(_QWORD *)(*(_QWORD *)&v15[0] + 16LL) = 0LL;
    *(_QWORD *)(v8 + 24) = 7LL;
    *(_WORD *)v8 = 0;
    *(_QWORD *)(v8 + 48) = 0LL;
    *(_QWORD *)(v8 + 56) = 7LL;
    *(_WORD *)(v8 + 32) = 0;
    *(_QWORD *)(v8 + 80) = 0LL;
    *(_QWORD *)(v8 + 88) = 7LL;
    *(_WORD *)(v8 + 64) = 0;
    *(_QWORD *)(v8 + 96) = 0LL;
    *(_QWORD *)(v8 + 104) = 0LL;
    *(_QWORD *)(v8 + 112) = 0LL;
    *(_QWORD *)(v8 + 136) = 0LL;
    *(_QWORD *)(v8 + 144) = 7LL;
    *(_WORD *)(v8 + 120) = 0;
    v9 = (Microsoft::Diagnostics::AppIdKey *)*((_QWORD *)this + 50);
    *((_QWORD *)this + 50) = v8;
    if ( v9 )
    {
      std::wstring::_Tidy_deallocate((__int64)v9 + 120);
      v10 = (std::_Ref_count_base *)*((_QWORD *)v9 + 14);
      if ( v10 )
        std::_Ref_count_base::_Decref(v10);
      Microsoft::Diagnostics::AppIdKey::~AppIdKey(v9);
      operator delete(v9);
    }
  }
  utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(
    (__int64 *)a2 + 2,
    &v16,
    0xCuLL,
    0xFFFFFFFFFFFFFFFFuLL);
  v11 = v16;
  *(_QWORD *)&v15[0] = L"ImageFileName";
  *((_QWORD *)&v15[0] + 1) = 13LL;
  if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v16, (__int64)v15) )
  {
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(*((_QWORD *)this + 50) + 104LL);
    if ( *((_WORD *)a2 + 22) == 300 || *((_WORD *)a2 + 22) == 1 )
    {
      std::wstring::wstring((__int64)&v16, a4, v4 >> 1);
      v12 = (_OWORD *)*((_QWORD *)this + 50);
LABEL_10:
      v13 = v17;
      *(_QWORD *)&v17 = 0LL;
      v14 = v16;
      *((_QWORD *)&v17 + 1) = 7LL;
      v15[1] = v13;
      LOWORD(v16) = 0;
      v15[0] = v14;
      std::wstring::operator=(v12, (__int64)v15);
      std::wstring::_Tidy_deallocate((__int64)v15);
LABEL_29:
      std::wstring::_Tidy_deallocate((__int64)&v16);
    }
  }
  else
  {
    *(_QWORD *)&v15[0] = L"PackageName";
    *((_QWORD *)&v15[0] + 1) = 11LL;
    v16 = v15[0];
    v15[0] = v11;
    if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)v15, (__int64)&v16) )
    {
      std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(*((_QWORD *)this + 50) + 104LL);
      if ( *((_WORD *)a2 + 22) == 300 || *((_WORD *)a2 + 22) == 1 )
      {
        std::wstring::wstring((__int64)&v16, a4, v4 >> 1);
        v12 = (_OWORD *)(*((_QWORD *)this + 50) + 32LL);
        goto LABEL_10;
      }
    }
    else
    {
      *((_QWORD *)&v15[0] + 1) = 5LL;
      *(_QWORD *)&v15[0] = L"PRAID";
      v16 = v15[0];
      v15[0] = v11;
      if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)v15, (__int64)&v16) )
      {
        std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(*((_QWORD *)this + 50) + 104LL);
        if ( *((_WORD *)a2 + 22) == 300 || *((_WORD *)a2 + 22) == 1 )
        {
          std::wstring::wstring((__int64)&v16, a4, v4 >> 1);
          v12 = (_OWORD *)(*((_QWORD *)this + 50) + 64LL);
          goto LABEL_10;
        }
      }
      else
      {
        *((_QWORD *)&v15[0] + 1) = 13LL;
        *(_QWORD *)&v15[0] = L"ImageChecksum";
        v16 = v15[0];
        v15[0] = v11;
        if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)v15, (__int64)&v16) )
        {
          std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(*((_QWORD *)this + 50) + 104LL);
          if ( *((_WORD *)a2 + 22) == 8 )
            *(_DWORD *)(*((_QWORD *)this + 50) + 96LL) = *a4;
        }
        else
        {
          *((_QWORD *)&v15[0] + 1) = 18LL;
          *(_QWORD *)&v15[0] = L"ImageTimeDateStamp";
          v16 = v15[0];
          v15[0] = v11;
          if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)v15, (__int64)&v16) )
          {
            std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(*((_QWORD *)this + 50) + 104LL);
            if ( *((_WORD *)a2 + 22) == 8 )
              *(_DWORD *)(*((_QWORD *)this + 50) + 100LL) = *a4;
          }
          else
          {
            *((_QWORD *)&v15[0] + 1) = 11LL;
            *(_QWORD *)&v15[0] = L"Commandline";
            v16 = v15[0];
            v15[0] = v11;
            if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)v15, (__int64)&v16)
              && (*((_WORD *)a2 + 22) == 300 || *((_WORD *)a2 + 22) == 1) )
            {
              std::wstring::wstring((__int64)&v16, a4, v4 >> 1);
              std::wstring::operator=((_OWORD *)(*((_QWORD *)this + 50) + 120LL), (__int64)&v16);
              goto LABEL_29;
            }
          }
        }
      }
    }
  }
}
