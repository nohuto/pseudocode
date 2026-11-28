/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x1800B24F0
 * Callers:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x1800B23F4 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?AddToCount@UsageIndexProperty@details_abi@wil@@QEAA_NI@Z @ 0x1800AEBD4 (-AddToCount@UsageIndexProperty@details_abi@wil@@QEAA_NI@Z.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x1800AEC4C (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z @ 0x1800AFE10 (-FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x1800B0BEC (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x1800B1BBC (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z @ 0x1800B3770 (-SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z.c)
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x1800B478C (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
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
  unsigned __int8 *v11; // rdi
  char v12; // r15
  bool v13; // al
  unsigned int v14; // r12d
  size_t v15; // r13
  int v16; // eax
  void *v17; // rsi
  __int16 v18; // cx
  __int64 Size; // rax
  __int64 v20; // rdx
  __int64 v21; // rsi
  unsigned __int8 *v22; // r8
  const void *v23; // [rsp+30h] [rbp-40h] BYREF
  __int16 v24; // [rsp+38h] [rbp-38h]
  __int128 v25; // [rsp+40h] [rbp-30h]
  __int16 v26; // [rsp+50h] [rbp-20h] BYREF
  char v27; // [rsp+52h] [rbp-1Eh]
  unsigned int v28; // [rsp+54h] [rbp-1Ch]
  __int16 v29; // [rsp+58h] [rbp-18h]
  __int64 v30; // [rsp+60h] [rbp-10h]
  void *v31; // [rsp+68h] [rbp-8h]
  unsigned __int8 *InsertionPointOrIncrement; // [rsp+B0h] [rbp+40h] BYREF
  void *v33; // [rsp+C8h] [rbp+58h]

  v33 = a4;
  v6 = *((_QWORD *)this + 3);
  if ( !v6 )
    return 0;
  v11 = (unsigned __int8 *)(v6 + 10);
  LOWORD(v23) = *((_WORD *)this + 1);
  v12 = 0;
  BYTE2(v23) = *((_BYTE *)this + 4);
  InsertionPointOrIncrement = v11;
  HIDWORD(v23) = 0;
  v24 = 0;
  v25 = 0LL;
  while ( 1 )
  {
    v13 = wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v23,
            &InsertionPointOrIncrement,
            *((unsigned __int8 **)this + 4));
    v14 = a6;
    v15 = a5;
    if ( !v13 )
    {
      v11 = InsertionPointOrIncrement;
      *((_QWORD *)this + 4) = InsertionPointOrIncrement;
      goto LABEL_12;
    }
    v16 = wil::details_abi::UsageIndexProperty::Compare(&v23, a2, a3);
    if ( v16 < 0 )
    {
      InsertionPointOrIncrement = v11;
LABEL_12:
      *(_QWORD *)&v25 = 0LL;
      HIDWORD(v23) = 1;
      v24 = a3;
      *((_QWORD *)&v25 + 1) = a2;
      wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v23);
      v17 = v33;
      goto LABEL_13;
    }
    if ( !v16 )
      break;
    v11 = wil::details_abi::RawUsageIndex::SkipValues(
            this,
            (struct wil::details_abi::UsageIndexProperty *)&v23,
            InsertionPointOrIncrement);
    InsertionPointOrIncrement = v11;
  }
  v17 = v33;
  InsertionPointOrIncrement = wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
                                this,
                                (struct wil::details_abi::UsageIndexProperty *)&v23,
                                InsertionPointOrIncrement,
                                v33,
                                v15,
                                v14);
  v11 = InsertionPointOrIncrement;
  if ( !InsertionPointOrIncrement )
    return 1;
  v12 = 1;
LABEL_13:
  v18 = *((_WORD *)this + 3);
  v30 = 0LL;
  v26 = v18;
  v27 = *((_BYTE *)this + 8);
  v28 = v14;
  v29 = v15;
  v31 = v17;
  Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v26);
  v21 = v20 + Size;
  if ( ((*((_QWORD *)this + 5) - *((_QWORD *)this + 4)) & (unsigned __int64)-(__int64)(*((_QWORD *)this + 4) < *((_QWORD *)this + 5))) < v20 + Size )
    return 0;
  memmove_s(&v11[v21], *((_QWORD *)this + 5) - v21 - (_QWORD)v11, v11, *((_QWORD *)this + 4) - (_QWORD)v11);
  v22 = (unsigned __int8 *)(*((_QWORD *)this + 4) + v21);
  *((_QWORD *)this + 4) = v22;
  if ( v12 )
    wil::details_abi::UsageIndexProperty::AddToCount((wil::details_abi::UsageIndexProperty *)&v23, 1);
  else
    wil::details_abi::UsageIndexProperty::Write(
      (wil::details_abi::UsageIndexProperty *)&v23,
      &InsertionPointOrIncrement,
      v22);
  wil::details_abi::UsageIndexProperty::Write(
    (wil::details_abi::UsageIndexProperty *)&v26,
    &InsertionPointOrIncrement,
    *((unsigned __int8 **)this + 4));
  *((_BYTE *)this + 56) = 1;
  return 1;
}
