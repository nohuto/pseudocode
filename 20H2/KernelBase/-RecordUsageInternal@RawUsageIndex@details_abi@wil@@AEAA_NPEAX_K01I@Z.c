/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x18009AE38
 * Callers:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x18009AD2C (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x1800997C4 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z @ 0x180099D00 (-FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x180099EF4 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x18009A7F0 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z @ 0x18009B49C (-SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x18009BB58 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x18009BDD0 (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *a2,
        size_t a3,
        void *a4,
        unsigned __int64 a5,
        unsigned int a6)
{
  __int64 v7; // rdi
  unsigned __int8 *v11; // rdi
  char v12; // r14
  int v13; // eax
  __int16 v15; // cx
  __int64 Size; // rax
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rdx
  unsigned __int8 *v21; // r8
  void *Source; // [rsp+30h] [rbp-49h] BYREF
  unsigned int v24; // [rsp+38h] [rbp-41h]
  unsigned __int64 v25; // [rsp+40h] [rbp-39h]
  const void *v26; // [rsp+48h] [rbp-31h] BYREF
  __int16 v27; // [rsp+50h] [rbp-29h]
  __int128 v28; // [rsp+58h] [rbp-21h]
  __int16 v29; // [rsp+68h] [rbp-11h] BYREF
  char v30; // [rsp+6Ah] [rbp-Fh]
  unsigned int v31; // [rsp+6Ch] [rbp-Dh]
  __int16 v32; // [rsp+70h] [rbp-9h]
  __int64 v33; // [rsp+78h] [rbp-1h]
  void *v34; // [rsp+80h] [rbp+7h]

  v7 = *((_QWORD *)this + 3);
  v25 = a5;
  v24 = a6;
  if ( v7 )
  {
    v11 = (unsigned __int8 *)(v7 + 10);
    LOWORD(v26) = *((_WORD *)this + 1);
    v12 = 0;
    BYTE2(v26) = *((_BYTE *)this + 4);
    Source = v11;
    HIDWORD(v26) = 0;
    v27 = 0;
    v28 = 0LL;
    while ( 1 )
    {
      if ( !wil::details_abi::UsageIndexProperty::Read(
              (wil::details_abi::UsageIndexProperty *)&v26,
              (unsigned __int8 **)&Source,
              *((unsigned __int8 **)this + 4)) )
      {
        v11 = (unsigned __int8 *)Source;
        *((_QWORD *)this + 4) = Source;
        goto LABEL_8;
      }
      v13 = wil::details_abi::UsageIndexProperty::Compare(&v26, a2, a3);
      if ( v13 < 0 )
      {
        Source = v11;
        goto LABEL_8;
      }
      if ( !v13 )
        break;
      v11 = wil::details_abi::RawUsageIndex::SkipValues(
              this,
              (struct wil::details_abi::UsageIndexProperty *)&v26,
              (unsigned __int8 *)Source);
      Source = v11;
    }
    Source = wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
               this,
               (struct wil::details_abi::UsageIndexProperty *)&v26,
               (unsigned __int8 *)Source,
               a4,
               v25,
               v24);
    v11 = (unsigned __int8 *)Source;
    if ( !Source )
      return 1;
    v12 = 1;
LABEL_8:
    if ( !v12 )
    {
      *(_QWORD *)&v28 = 0LL;
      HIDWORD(v26) = 1;
      v27 = a3;
      *((_QWORD *)&v28 + 1) = a2;
      wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v26);
    }
    v15 = *((_WORD *)this + 3);
    v33 = 0LL;
    v29 = v15;
    LOBYTE(v15) = *((_BYTE *)this + 8);
    v31 = v24;
    v30 = v15;
    v32 = v25;
    v34 = a4;
    Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v29);
    v17 = *((_QWORD *)this + 4);
    v19 = v18 + Size;
    v20 = *((_QWORD *)this + 5);
    if ( ((v20 - v17) & -(__int64)(v17 < v20)) >= v19 )
    {
      memmove_s(&v11[v19], v20 - v19 - (_QWORD)v11, v11, v17 - (_QWORD)v11);
      v21 = (unsigned __int8 *)(v19 + *((_QWORD *)this + 4));
      *((_QWORD *)this + 4) = v21;
      if ( v12 )
      {
        if ( BYTE2(v26) )
          wil::details_abi::UsageIndexProperty::UpdateCount(
            (wil::details_abi::UsageIndexProperty *)&v26,
            HIDWORD(v26) + 1);
      }
      else
      {
        wil::details_abi::UsageIndexProperty::Write(
          (wil::details_abi::UsageIndexProperty *)&v26,
          (unsigned __int8 **)&Source,
          v21);
      }
      wil::details_abi::UsageIndexProperty::Write(
        (wil::details_abi::UsageIndexProperty *)&v29,
        (unsigned __int8 **)&Source,
        *((unsigned __int8 **)this + 4));
      *((_BYTE *)this + 56) = 1;
      return 1;
    }
  }
  return 0;
}
