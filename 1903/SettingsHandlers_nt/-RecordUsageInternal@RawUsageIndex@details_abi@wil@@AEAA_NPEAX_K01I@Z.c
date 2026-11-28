/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x1800D4618
 * Callers:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x1800D4518 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x1800D29A0 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z @ 0x1800D2CF8 (-FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x1800D3228 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x1800D3B74 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z @ 0x1800D5388 (-SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x1800D5B40 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x1800D5F20 (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *a2,
        size_t a3,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  __int64 v6; // rdi
  unsigned __int8 *v10; // rdi
  char v11; // r13
  bool v12; // al
  unsigned int v13; // r15d
  size_t v14; // r12
  int v15; // eax
  void *v16; // rsi
  __int16 v18; // cx
  __int64 Size; // rax
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  unsigned __int64 v22; // rsi
  unsigned __int64 v23; // rdx
  unsigned __int8 *v24; // r8
  const void *v25; // [rsp+30h] [rbp-40h] BYREF
  __int16 v26; // [rsp+38h] [rbp-38h]
  __int128 v27; // [rsp+40h] [rbp-30h]
  __int16 v28; // [rsp+50h] [rbp-20h] BYREF
  char v29; // [rsp+52h] [rbp-1Eh]
  unsigned int v30; // [rsp+54h] [rbp-1Ch]
  __int16 v31; // [rsp+58h] [rbp-18h]
  __int64 v32; // [rsp+60h] [rbp-10h]
  void *v33; // [rsp+68h] [rbp-8h]
  unsigned __int8 *InsertionPointOrIncrement; // [rsp+B0h] [rbp+40h] BYREF
  void *v35; // [rsp+C8h] [rbp+58h]

  v35 = a4;
  v6 = *((_QWORD *)this + 3);
  if ( !v6 )
    return 0;
  v10 = (unsigned __int8 *)(v6 + 10);
  LOWORD(v25) = *((_WORD *)this + 1);
  v11 = 0;
  BYTE2(v25) = *((_BYTE *)this + 4);
  InsertionPointOrIncrement = v10;
  HIDWORD(v25) = 0;
  v26 = 0;
  v27 = 0LL;
  while ( 1 )
  {
    v12 = wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v25,
            &InsertionPointOrIncrement,
            *((unsigned __int8 **)this + 4));
    v13 = a6;
    v14 = a5;
    if ( !v12 )
    {
      v10 = InsertionPointOrIncrement;
      *((_QWORD *)this + 4) = InsertionPointOrIncrement;
      goto LABEL_12;
    }
    v15 = wil::details_abi::UsageIndexProperty::Compare(&v25, a2, a3);
    if ( v15 < 0 )
    {
      InsertionPointOrIncrement = v10;
LABEL_12:
      *(_QWORD *)&v27 = 0LL;
      HIDWORD(v25) = 1;
      v26 = a3;
      *((_QWORD *)&v27 + 1) = a2;
      wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v25);
      v16 = v35;
      goto LABEL_13;
    }
    if ( !v15 )
      break;
    v10 = wil::details_abi::RawUsageIndex::SkipValues(
            this,
            (struct wil::details_abi::UsageIndexProperty *)&v25,
            InsertionPointOrIncrement);
    InsertionPointOrIncrement = v10;
  }
  v16 = v35;
  InsertionPointOrIncrement = wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
                                this,
                                (struct wil::details_abi::UsageIndexProperty *)&v25,
                                InsertionPointOrIncrement,
                                v35,
                                v14,
                                v13);
  v10 = InsertionPointOrIncrement;
  if ( !InsertionPointOrIncrement )
    return 1;
  v11 = 1;
LABEL_13:
  v18 = *((_WORD *)this + 3);
  v32 = 0LL;
  v28 = v18;
  v29 = *((_BYTE *)this + 8);
  v30 = v13;
  v31 = v14;
  v33 = v16;
  Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v28);
  v20 = *((_QWORD *)this + 4);
  v22 = v21 + Size;
  v23 = *((_QWORD *)this + 5);
  if ( ((v23 - v20) & -(__int64)(v20 < v23)) >= v22 )
  {
    memmove_s(&v10[v22], v23 - v22 - (_QWORD)v10, v10, v20 - (_QWORD)v10);
    v24 = (unsigned __int8 *)(*((_QWORD *)this + 4) + v22);
    *((_QWORD *)this + 4) = v24;
    if ( v11 )
    {
      if ( BYTE2(v25) )
        wil::details_abi::UsageIndexProperty::UpdateCount(
          (wil::details_abi::UsageIndexProperty *)&v25,
          HIDWORD(v25) + 1);
    }
    else
    {
      wil::details_abi::UsageIndexProperty::Write(
        (wil::details_abi::UsageIndexProperty *)&v25,
        &InsertionPointOrIncrement,
        v24);
    }
    wil::details_abi::UsageIndexProperty::Write(
      (wil::details_abi::UsageIndexProperty *)&v28,
      &InsertionPointOrIncrement,
      *((unsigned __int8 **)this + 4));
    *((_BYTE *)this + 56) = 1;
    return 1;
  }
  return 0;
}
