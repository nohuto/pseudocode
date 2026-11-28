/*
 * XREFs of ?ParseFromBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801138E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18009F230 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?AddProvider@SelfDiagProfileDef@Diagnostics@Microsoft@@QEAAXU_GUID@@_K_NE2@Z @ 0x18010CA48 (-AddProvider@SelfDiagProfileDef@Diagnostics@Microsoft@@QEAAXU_GUID@@_K_NE2@Z.c)
 *     ?ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180113620 (-ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1801F7470 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801F7504 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1801F7774 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x1801F7978 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1801F79F4 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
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
  __int64 v31; // rdx
  __int128 v32; // xmm6
  __int128 v33; // xmm0
  GUID *v34; // rax
  char v35; // al
  char v36; // al
  char v37; // al
  char v38; // al
  char v40; // [rsp+38h] [rbp-D0h]
  unsigned int v41; // [rsp+3Ch] [rbp-CCh]
  _QWORD v42[3]; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v43; // [rsp+58h] [rbp-B0h] BYREF
  const wchar_t *v44; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v45; // [rsp+68h] [rbp-A0h]
  _QWORD v46[3]; // [rsp+70h] [rbp-98h] BYREF
  JsonBuilder *v47; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v48; // [rsp+90h] [rbp-78h]
  __int128 v49; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v50; // [rsp+A8h] [rbp-60h] BYREF
  Microsoft::Diagnostics::SelfDiagProfileDef *v51; // [rsp+B0h] [rbp-58h]
  __int128 v52; // [rsp+B8h] [rbp-50h]
  _QWORD v53[2]; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v54; // [rsp+D8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v3 = *a3;
  v51 = a1;
  v49 = v3;
  Microsoft::Diagnostics::ITraceProfileDef::ParseFromBinary((__int64)a1, a2, (__int64)&v49);
  v44 = L"sdl";
  v45 = 3LL;
  JsonBuilder::find<>(a2, (__int64)&v47, (__int64)a3, (__int64)&v44);
  if ( !v48 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      285LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v47 + 4LL * v48, &v43)
    || v43 >= 0x100000000LL )
  {
    *((_DWORD *)a1 + 16) = 0;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      286LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  *((_DWORD *)a1 + 16) = v43;
  v44 = L"sdp";
  v45 = 3LL;
  JsonBuilder::find<>(a2, (__int64)&v47, (__int64)a3, (__int64)&v44);
  if ( !v48 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      290LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  v7 = v47;
  v8 = v48;
  if ( *(_BYTE *)(*(_QWORD *)v47 + 4LL * v48 + 7) != 0xFE )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      291LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  Index = 0;
  if ( JsonBuilder::CanIterateOver(v47, (const struct JsonConstIterator *)&v47) )
    Index = JsonBuilder::NextIndex(v10, v11 + ((2 * (*(_DWORD *)(v12 + 4 * v11 + 4) & 0xFFFFFFu) + 15) >> 2));
  v44 = (const wchar_t *)v7;
  LODWORD(v45) = Index;
  v13 = Index;
  for ( i = Index; ; i = Index )
  {
    LOBYTE(v15) = JsonBuilder::CanIterateOver(v7, (const struct JsonConstIterator *)&v47);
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
        (const char *)0x87C52502LL);
      __debugbreak();
    }
    v20 = GUID_NULL;
    v43 = 0LL;
    v40 = 0;
    v21 = 0;
    Unchecked = 0;
    v23 = 0;
    CanIterateOver = JsonBuilder::CanIterateOver(v7, (const struct JsonConstIterator *)&v44);
    if ( CanIterateOver )
      v23 = JsonBuilder::NextIndex(v7, Index + ((2 * (*(_DWORD *)(v25 + 4 * v24 + 4) & 0xFFFFFFu) + 15) >> 2));
    v27 = 0;
    v41 = 0;
    if ( CanIterateOver )
    {
      v27 = JsonBuilder::NextIndex(v7, *(_DWORD *)(v25 + 4 * v24 + 8));
      v41 = v27;
    }
    v28 = v23;
    while ( v28 != v27 )
    {
      v29 = *(_QWORD *)v7;
      *(_OWORD *)&v46[1] = *(_OWORD *)&off_18029FCE0;
      v30 = v29 + 4LL * v23;
      v31 = *(_DWORD *)(v30 + 4) & 0xFFFFFF;
      *(_QWORD *)&v52 = v30 + 12;
      *((_QWORD *)&v52 + 1) = v31;
      v32 = v52;
      *(_OWORD *)&v42[1] = v52;
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v42[1], (__int64)&v46[1]) )
      {
        *(_OWORD *)&v46[1] = v32;
        *(_OWORD *)&v42[1] = *(_OWORD *)&off_18029FD00;
        if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v46[1], (__int64)&v42[1]) )
        {
          *(_OWORD *)&v46[1] = v32;
          *(_OWORD *)&v42[1] = *(_OWORD *)&off_18029FCF0;
          if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v46[1], (__int64)&v42[1]) )
          {
            *(_OWORD *)&v46[1] = v32;
            *(_OWORD *)&v42[1] = *(_OWORD *)&off_18029FD10;
            if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v46[1], (__int64)&v42[1]) )
            {
              *(_OWORD *)&v46[1] = v32;
              *(_OWORD *)&v42[1] = *(_OWORD *)&off_18029FD20;
              if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v46[1], (__int64)&v42[1]) )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  328LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
                  (const char *)0x87C52500LL);
                __debugbreak();
              }
              if ( *(_BYTE *)(v30 + 7) == 0xF9 )
              {
                Unchecked = JsonImplementType<bool>::GetUnchecked(v30);
                v38 = 0;
              }
              else
              {
                Unchecked = 0;
                v38 = 1;
              }
              if ( v38 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  324LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
                  (const char *)0x87C52502LL);
                __debugbreak();
              }
            }
            else
            {
              if ( (unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(v30, &v50)
                && (v21 = v50, v50 < 0x100) )
              {
                v37 = 0;
              }
              else
              {
                v21 = 0;
                v37 = 1;
              }
              if ( v37 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  320LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
                  (const char *)0x87C52502LL);
                __debugbreak();
              }
            }
          }
          else
          {
            if ( *(_BYTE *)(v30 + 7) == 0xF9 )
            {
              v40 = JsonImplementType<bool>::GetUnchecked(v30);
              v36 = 0;
            }
            else
            {
              v40 = 0;
              v36 = 1;
            }
            if ( v36 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                316LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
                (const char *)0x87C52502LL);
              __debugbreak();
            }
          }
        }
        else if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(v30, &v43) )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            312LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
            (const char *)0x87C52502LL);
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
            v34 = (GUID *)&v54;
            v54 = v33;
          }
          else
          {
            v53[0] = 0LL;
            v53[1] = 0LL;
            v34 = (GUID *)v53;
          }
          v20 = *v34;
          v35 = 0;
        }
        else
        {
          v35 = 1;
          v49 = 0uLL;
          v20 = (GUID)0LL;
        }
        if ( v35 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            308LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
            (const char *)0x87C52502LL);
          __debugbreak();
        }
      }
      v23 = JsonBuilder::NextIndex(v7, v23);
      v28 = v23;
      v27 = v41;
    }
    *(GUID *)&v42[1] = v20;
    Microsoft::Diagnostics::SelfDiagProfileDef::AddProvider(v51, (struct _GUID *)&v42[1], v43, v40, v21, Unchecked);
    Index = JsonBuilder::NextIndex(v7, Index);
    LODWORD(v45) = Index;
    v13 = Index;
  }
  return v15;
}
