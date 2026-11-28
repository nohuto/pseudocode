/*
 * XREFs of ?ParseFromBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801144C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180044E54 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180072BD4 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?AddProvider@SelfDiagProfileDef@Diagnostics@Microsoft@@QEAAXU_GUID@@_K_NE2@Z @ 0x18010DE5C (-AddProvider@SelfDiagProfileDef@Diagnostics@Microsoft@@QEAAXU_GUID@@_K_NE2@Z.c)
 *     ?ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180114200 (-ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1801EF648 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801EF6DC (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1801EF934 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x1801EFB38 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1801EFBB4 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 */

char __fastcall Microsoft::Diagnostics::SelfDiagProfileDef::ParseFromBinary(
        Microsoft::Diagnostics::SelfDiagProfileDef *a1,
        __int64 a2,
        __int128 *a3)
{
  __int128 v3; // xmm0
  JsonBuilder *v7; // rbx
  __int64 v8; // r12
  unsigned int Index; // esi
  JsonBuilder *v10; // rcx
  __int64 v11; // r9
  __int64 v12; // r10
  unsigned int v13; // edi
  unsigned int i; // r14d
  unsigned int v15; // eax
  JsonBuilder *v16; // rcx
  unsigned int v17; // r9d
  unsigned int v18; // r10d
  unsigned int v19; // r11d
  GUID v20; // xmm7
  char v21; // r15
  char Unchecked; // r13
  unsigned int v23; // r14d
  __int64 v24; // r9
  __int64 v25; // r10
  bool CanIterateOver; // r11
  unsigned int v27; // eax
  unsigned int v28; // ecx
  __int64 v29; // rcx
  __int64 v30; // rdi
  int v31; // eax
  __int128 v32; // xmm6
  __int128 v33; // xmm0
  GUID *v34; // rax
  char v35; // al
  wil::details::in1diag3 *v36; // r10
  char v37; // r8
  char v38; // al
  char v39; // r8
  char v41; // [rsp+38h] [rbp-D0h]
  unsigned int v42; // [rsp+3Ch] [rbp-CCh]
  _QWORD v43[3]; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v44; // [rsp+58h] [rbp-B0h] BYREF
  const wchar_t *v45; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v46; // [rsp+68h] [rbp-A0h]
  _QWORD v47[3]; // [rsp+70h] [rbp-98h] BYREF
  JsonBuilder *v48; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v49; // [rsp+90h] [rbp-78h]
  __int128 v50; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v51; // [rsp+A8h] [rbp-60h] BYREF
  Microsoft::Diagnostics::SelfDiagProfileDef *v52; // [rsp+B0h] [rbp-58h]
  __int128 v53; // [rsp+B8h] [rbp-50h]
  _QWORD v54[2]; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v55; // [rsp+D8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v3 = *a3;
  v52 = a1;
  v50 = v3;
  Microsoft::Diagnostics::ITraceProfileDef::ParseFromBinary((__int64)a1, a2, (__int64)&v50);
  v45 = L"sdl";
  v46 = 3LL;
  JsonBuilder::find<>(a2, (__int64)&v48, (__int64)a3, (__int64)&v45);
  if ( !v49 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      285LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x8007064ALL);
    __debugbreak();
  }
  if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v48 + 4LL * v49, &v44)
    || v44 >= 0x100000000LL )
  {
    *((_DWORD *)a1 + 16) = 0;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      286LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x8007064ALL);
    __debugbreak();
  }
  *((_DWORD *)a1 + 16) = v44;
  v45 = L"sdp";
  v46 = 3LL;
  JsonBuilder::find<>(a2, (__int64)&v48, (__int64)a3, (__int64)&v45);
  if ( !v49 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      290LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x8007064ALL);
    __debugbreak();
  }
  v7 = v48;
  v8 = v49;
  if ( *(_BYTE *)(*(_QWORD *)v48 + 4LL * v49 + 7) != 0xFE )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      291LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x8007064ALL);
    __debugbreak();
  }
  Index = 0;
  if ( JsonBuilder::CanIterateOver(v48, (const struct JsonConstIterator *)&v48) )
    Index = JsonBuilder::NextIndex(v10, v11 + ((2 * (*(_DWORD *)(v12 + 4 * v11 + 4) & 0xFFFFFFu) + 15) >> 2));
  v45 = (const wchar_t *)v7;
  LODWORD(v46) = Index;
  v13 = Index;
  for ( i = Index; ; i = Index )
  {
    LOBYTE(v15) = JsonBuilder::CanIterateOver(v7, (const struct JsonConstIterator *)&v48);
    if ( (_BYTE)v15 )
    {
      v15 = JsonBuilder::NextIndex(v16, *(_DWORD *)(*(_QWORD *)v7 + 4 * v8 + 8));
      v19 = v15;
      v17 = v13;
      v18 = i;
    }
    if ( v17 == v19 )
      break;
    if ( *(_BYTE *)(*(_QWORD *)v7 + 4LL * v18 + 7) != 0xFF )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        294LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
        (const char *)0x8007064ALL);
      __debugbreak();
    }
    v20 = GUID_NULL;
    v44 = 0LL;
    v41 = 0;
    v21 = 0;
    Unchecked = 0;
    v23 = 0;
    CanIterateOver = JsonBuilder::CanIterateOver(v7, (const struct JsonConstIterator *)&v45);
    if ( CanIterateOver )
      v23 = JsonBuilder::NextIndex(v7, Index + ((2 * (*(_DWORD *)(v25 + 4 * v24 + 4) & 0xFFFFFFu) + 15) >> 2));
    v27 = 0;
    v42 = 0;
    if ( CanIterateOver )
    {
      v27 = JsonBuilder::NextIndex(v7, *(_DWORD *)(v25 + 4 * v24 + 8));
      v42 = v27;
    }
    v28 = v23;
    while ( v28 != v27 )
    {
      v29 = *(_QWORD *)v7;
      *(_OWORD *)&v47[1] = *(_OWORD *)&off_18026F7B0;
      v30 = v29 + 4LL * v23;
      v31 = *(_DWORD *)(v30 + 4);
      *(_QWORD *)&v53 = v30 + 12;
      *((_QWORD *)&v53 + 1) = v31 & 0xFFFFFF;
      v32 = v53;
      *(_OWORD *)&v43[1] = v53;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v43[1], &v47[1]) )
      {
        *(_OWORD *)&v47[1] = v32;
        *(_OWORD *)&v43[1] = *(_OWORD *)&off_18026F7D0;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v47[1], &v43[1]) )
        {
          *(_OWORD *)&v47[1] = v32;
          *(_OWORD *)&v43[1] = *(_OWORD *)&off_18026F7C0;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v47[1], &v43[1]) )
          {
            *(_OWORD *)&v47[1] = v32;
            *(_OWORD *)&v43[1] = *(_OWORD *)&off_18026F7E0;
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v47[1], &v43[1]) )
            {
              *(_OWORD *)&v47[1] = v32;
              *(_OWORD *)&v43[1] = *(_OWORD *)&off_18026F7F0;
              if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v47[1], &v43[1]) )
              {
                wil::details::in1diag3::Throw_Win32(
                  retaddr,
                  328LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
                  (const char *)0x64A);
                __debugbreak();
              }
              v39 = *(_BYTE *)(v30 + 7);
              if ( v39 == -7 )
                Unchecked = JsonImplementType<bool>::GetUnchecked(v30);
              else
                Unchecked = 0;
              if ( v39 != -7 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  324LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
                  (const char *)0x8007064ALL);
                __debugbreak();
              }
            }
            else
            {
              if ( (unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(v30, &v51)
                && (v21 = v51, v51 < 0x100) )
              {
                v38 = 1;
              }
              else
              {
                v21 = 0;
                v38 = 0;
              }
              if ( !v38 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  320LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
                  (const char *)0x8007064ALL);
                __debugbreak();
              }
            }
          }
          else
          {
            v37 = *(_BYTE *)(v30 + 7);
            if ( v37 == -7 )
              v41 = JsonImplementType<bool>::GetUnchecked(v30);
            else
              v41 = 0;
            if ( v37 != -7 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                316LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
                (const char *)0x8007064ALL);
              __debugbreak();
            }
          }
        }
        else if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(v30, &v44) )
        {
          wil::details::in1diag3::Throw_Hr(
            v36,
            312LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
            (const char *)0x8007064ALL);
          __debugbreak();
        }
      }
      else
      {
        if ( *(_BYTE *)(v30 + 7) == 0xFB )
        {
          if ( *(_DWORD *)(v30 + 8) == 16 )
          {
            v33 = *(_OWORD *)JsonValue::Data((JsonValue *)v30, 0LL);
            v34 = (GUID *)&v55;
            v55 = v33;
          }
          else
          {
            v54[0] = 0LL;
            v54[1] = 0LL;
            v34 = (GUID *)v54;
          }
          v20 = *v34;
          v35 = 1;
        }
        else
        {
          v35 = 0;
          v50 = 0uLL;
          v20 = (GUID)0LL;
        }
        if ( !v35 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            308LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
            (const char *)0x8007064ALL);
          __debugbreak();
        }
      }
      v23 = JsonBuilder::NextIndex(v7, v23);
      v28 = v23;
      v27 = v42;
    }
    *(GUID *)&v43[1] = v20;
    Microsoft::Diagnostics::SelfDiagProfileDef::AddProvider(v52, (struct _GUID *)&v43[1], v44, v41, v21, Unchecked);
    Index = JsonBuilder::NextIndex(v7, Index);
    LODWORD(v46) = Index;
    v13 = Index;
  }
  return v15;
}
