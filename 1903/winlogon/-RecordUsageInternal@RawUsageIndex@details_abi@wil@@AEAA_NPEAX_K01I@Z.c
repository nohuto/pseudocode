/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x140017C80
 * Callers:
 *     wistd::__function::__func__lambda_8db0ce862824541f40dfb767113f1e28__bool___cdecl(void___unsigned___int64_void___unsigned___int64_unsigned_int)_::operator() @ 0x140016FD0 (wistd--__function--__func__lambda_8db0ce862824541f40dfb767113f1e28__bool___cdecl(void___unsigned.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x140017AC8 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x140057864 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x140017254 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x140017BC0 (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
 *     ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z @ 0x140017F30 (-FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@.c)
 *     memcmp_0 @ 0x140039A22 (memcmp_0.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x14005858C (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *Buf1,
        size_t Size,
        void *a4,
        unsigned __int64 a5,
        unsigned int a6)
{
  __int64 v6; // rdi
  unsigned __int8 *v11; // rdi
  unsigned __int64 v12; // r14
  unsigned __int8 *v13; // rsi
  unsigned __int16 v14; // ax
  int v15; // ecx
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  char v20; // r9
  __int64 v21; // rcx
  __int64 v22; // r8
  char v23; // dl
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rsi
  unsigned __int64 v26; // r9
  unsigned __int64 v27; // rax
  char *v28; // r8
  unsigned int v29; // esi
  unsigned __int8 *InsertionPointOrIncrement; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int16 v31; // [rsp+38h] [rbp-51h] BYREF
  char v32; // [rsp+3Ah] [rbp-4Fh]
  unsigned int v33; // [rsp+3Ch] [rbp-4Dh] BYREF
  unsigned __int16 v34; // [rsp+40h] [rbp-49h] BYREF
  __int128 v35; // [rsp+48h] [rbp-41h]
  unsigned __int16 Destination; // [rsp+58h] [rbp-31h] BYREF
  unsigned __int8 *v37; // [rsp+60h] [rbp-29h]
  unsigned __int8 *v38; // [rsp+68h] [rbp-21h]
  __int16 v39; // [rsp+70h] [rbp-19h] BYREF
  char v40; // [rsp+72h] [rbp-17h]
  unsigned int v41; // [rsp+74h] [rbp-15h]
  __int16 v42; // [rsp+78h] [rbp-11h]
  __int64 v43; // [rsp+80h] [rbp-9h]
  void *v44; // [rsp+88h] [rbp-1h]
  __int16 v45; // [rsp+90h] [rbp+7h] BYREF
  char v46; // [rsp+92h] [rbp+9h]
  int v47; // [rsp+94h] [rbp+Bh]
  __int16 v48; // [rsp+98h] [rbp+Fh]
  __int128 v49; // [rsp+A0h] [rbp+17h]
  char v50; // [rsp+E0h] [rbp+57h]

  v6 = *((_QWORD *)this + 3);
  if ( v6 )
  {
    v11 = (unsigned __int8 *)(v6 + 10);
    v31 = *((_WORD *)this + 1);
    v32 = *((_BYTE *)this + 4);
    v33 = 0;
    v34 = 0;
    v35 = 0LL;
    v50 = 0;
    while ( 1 )
    {
      v12 = *((_QWORD *)this + 4);
      v37 = v11;
      InsertionPointOrIncrement = v11;
      if ( v32 == 1 )
      {
        v13 = v11 + 2;
        if ( (unsigned __int64)(v11 + 2) > v12 )
          goto LABEL_20;
        *(_QWORD *)&v35 = v11;
        memcpy_s(&Destination, 2uLL, v11, 2uLL);
        v33 = Destination;
      }
      else
      {
        v13 = v11;
        if ( v32 == 2 )
        {
          v13 = v11 + 4;
          if ( (unsigned __int64)(v11 + 4) > v12 )
            goto LABEL_20;
          *(_QWORD *)&v35 = v11;
          memcpy_s(&v33, 4uLL, v11, 4uLL);
        }
      }
      v14 = v31;
      v34 = v31;
      if ( !v31 )
      {
        v38 = v13 + 2;
        if ( (unsigned __int64)(v13 + 2) > v12 )
        {
LABEL_20:
          *((_QWORD *)this + 4) = v11;
          v20 = 0;
          goto LABEL_21;
        }
        memcpy_s(&v34, 2uLL, v13, 2uLL);
        v14 = v34;
        v13 = v38;
      }
      if ( (unsigned __int64)&v13[v14] > v12 )
        goto LABEL_20;
      *((_QWORD *)&v35 + 1) = v13;
      v11 = &v13[v14];
      if ( Size == v14 )
        v15 = memcmp_0(Buf1, v13, Size);
      else
        v15 = Size - v14;
      if ( v15 < 0 )
      {
        v11 = v37;
        InsertionPointOrIncrement = v37;
        goto LABEL_22;
      }
      if ( !v15 )
        break;
      v17 = *((_QWORD *)this + 2);
      InsertionPointOrIncrement = v11;
      if ( v17 )
      {
        v18 = *((_QWORD *)this + 4) - *((_QWORD *)this + 3);
        if ( v17 == 4 )
          v19 = v18 >> 2;
        else
          v19 = v18 / v17;
        if ( v33 > v19 )
        {
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v31, v19);
          v17 = *((_QWORD *)this + 2);
        }
        v11 += v17 * v33;
      }
      else
      {
        v45 = *((_WORD *)this + 3);
        v46 = *((_BYTE *)this + 8);
        v29 = 0;
        v47 = 0;
        v48 = 0;
        v49 = 0LL;
        if ( v33 )
        {
          do
          {
            if ( !wil::details_abi::UsageIndexProperty::Read(
                    (wil::details_abi::UsageIndexProperty *)&v45,
                    &InsertionPointOrIncrement,
                    *((unsigned __int8 **)this + 4)) )
              break;
            ++v29;
          }
          while ( v29 < v33 );
          v11 = InsertionPointOrIncrement;
        }
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v31, v29);
      }
    }
    InsertionPointOrIncrement = wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
                                  this,
                                  (struct wil::details_abi::UsageIndexProperty *)&v31,
                                  v11,
                                  a4,
                                  a5,
                                  a6);
    v11 = InsertionPointOrIncrement;
    if ( !InsertionPointOrIncrement )
      return 1;
    v20 = 1;
    v50 = 1;
LABEL_21:
    v21 = 0LL;
    if ( !v20 )
    {
LABEL_22:
      v33 = 1;
      v34 = Size;
      *(_QWORD *)&v35 = 0LL;
      *((_QWORD *)&v35 + 1) = Buf1;
      if ( v31 )
        v21 = v31;
      else
        v21 = (unsigned __int16)Size + 2LL;
      if ( v32 == 1 )
      {
        v21 += 2LL;
      }
      else if ( v32 == 2 )
      {
        v21 += 4LL;
      }
    }
    LOWORD(v22) = *((_WORD *)this + 3);
    v23 = *((_BYTE *)this + 8);
    v41 = a6;
    v42 = a5;
    v39 = v22;
    v40 = v23;
    v43 = 0LL;
    v44 = a4;
    if ( (_WORD)v22 )
      v22 = (unsigned __int16)v22;
    else
      v22 = (unsigned __int16)a5 + 2LL;
    if ( v23 == 1 )
    {
      v22 += 2LL;
    }
    else if ( v23 == 2 )
    {
      v22 += 4LL;
    }
    v24 = *((_QWORD *)this + 5);
    v25 = v22 + v21;
    v26 = *((_QWORD *)this + 4);
    v27 = v24 - v26;
    if ( v26 >= v24 )
      v27 = 0LL;
    if ( v27 >= v25 )
    {
      memmove_s(&v11[v25], v24 - v25 - (_QWORD)v11, v11, v26 - (_QWORD)v11);
      v28 = (char *)(v25 + *((_QWORD *)this + 4));
      *((_QWORD *)this + 4) = v28;
      if ( v50 )
      {
        if ( v32 )
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v31, v33 + 1);
      }
      else
      {
        wil::details_abi::UsageIndexProperty::Write(
          (wil::details_abi::UsageIndexProperty *)&v31,
          (char **)&InsertionPointOrIncrement,
          v28);
      }
      wil::details_abi::UsageIndexProperty::Write(
        (wil::details_abi::UsageIndexProperty *)&v39,
        (char **)&InsertionPointOrIncrement,
        *((char **)this + 4));
      *((_BYTE *)this + 56) = 1;
      return 1;
    }
  }
  return 0;
}
