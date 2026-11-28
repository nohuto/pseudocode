/*
 * XREFs of ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z @ 0x140017F30
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x140017C80 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x140017254 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     memcmp_0 @ 0x140039A22 (memcmp_0.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x14005648C (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x14005858C (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 */

unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
        wil::details_abi::RawUsageIndex *this,
        struct wil::details_abi::UsageIndexProperty *a2,
        unsigned __int8 *a3,
        void *a4,
        size_t Size,
        unsigned int a6)
{
  unsigned __int64 v6; // r14
  unsigned int v7; // edi
  unsigned __int8 v8; // r10
  __int16 v10; // r8
  unsigned __int8 *v12; // rsi
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx
  size_t v16; // rdx
  unsigned __int64 v17; // r13
  unsigned __int8 *v18; // r14
  unsigned __int64 v19; // r15
  unsigned __int8 *v20; // rbx
  unsigned __int8 *v21; // rsi
  int v22; // eax
  int v23; // ecx
  unsigned __int8 *v24; // r8
  int v25; // r15d
  char v26; // al
  void *v28; // r14
  unsigned __int8 *v29; // r8
  unsigned __int16 Destination; // [rsp+20h] [rbp-60h] BYREF
  unsigned __int8 *v31; // [rsp+28h] [rbp-58h]
  unsigned __int8 *v32; // [rsp+30h] [rbp-50h]
  __int16 v33; // [rsp+38h] [rbp-48h]
  unsigned __int8 v34; // [rsp+3Ah] [rbp-46h]
  int v35; // [rsp+3Ch] [rbp-44h] BYREF
  __int16 v36; // [rsp+40h] [rbp-40h] BYREF
  void *Buf2[2]; // [rsp+48h] [rbp-38h]
  __int16 v38; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int8 v39; // [rsp+5Ah] [rbp-26h]
  int v40; // [rsp+5Ch] [rbp-24h]
  unsigned __int16 v41; // [rsp+60h] [rbp-20h]
  void *v42[2]; // [rsp+68h] [rbp-18h]
  unsigned __int8 *v43; // [rsp+C0h] [rbp+40h] BYREF
  void *Buf1; // [rsp+D8h] [rbp+58h]

  Buf1 = a4;
  v43 = (unsigned __int8 *)this;
  v6 = *((_QWORD *)this + 2);
  v7 = 0;
  v8 = *((_BYTE *)this + 8);
  v10 = *((_WORD *)this + 3);
  v38 = v10;
  v39 = v8;
  v12 = (unsigned __int8 *)this;
  v40 = 0;
  v41 = 0;
  *(_OWORD *)v42 = 0LL;
  if ( v6 )
  {
    v13 = *((_QWORD *)this + 4) - *((_QWORD *)this + 3);
    if ( v6 == 4 )
      v14 = v13 >> 2;
    else
      v14 = v13 / v6;
    v15 = *((unsigned int *)a2 + 1);
    if ( v15 > v14 )
    {
      wil::details_abi::UsageIndexProperty::UpdateCount(a2, v14);
      LODWORD(v15) = *((_DWORD *)a2 + 1);
      v10 = *((_WORD *)v12 + 3);
      v8 = v12[8];
      a4 = Buf1;
      v6 = *((_QWORD *)v12 + 2);
    }
    v16 = Size;
    v17 = (unsigned int)v15;
    *(_OWORD *)Buf2 = 0LL;
    v33 = v10;
    v18 = &a3[(unsigned int)v15 * v6];
    v34 = v8;
    v32 = v18;
    v35 = 0;
    v36 = 0;
    if ( (_DWORD)v15 )
    {
      while ( 1 )
      {
        v19 = *((_QWORD *)v12 + 4);
        v20 = &a3[(v17 >> 1) * *((_QWORD *)v12 + 2)];
        v21 = v20;
        if ( v34 == 1 )
        {
          v21 = v20 + 2;
          if ( (unsigned __int64)(v20 + 2) > v19 )
            goto LABEL_12;
          Buf2[0] = v20;
          memcpy_s(&Destination, 2uLL, v20, 2uLL);
          v35 = Destination;
        }
        else
        {
          if ( v34 != 2 )
            goto LABEL_9;
          v21 = v20 + 4;
          if ( (unsigned __int64)(v20 + 4) > v19 )
            goto LABEL_12;
          Buf2[0] = v20;
          memcpy_s(&v35, 4uLL, v20, 4uLL);
        }
        a4 = Buf1;
        v16 = Size;
LABEL_9:
        v36 = v33;
        LOWORD(v7) = v33;
        if ( v33 )
          goto LABEL_10;
        v31 = v21 + 2;
        if ( (unsigned __int64)(v21 + 2) <= v19 )
        {
          memcpy_s(&v36, 2uLL, v21, 2uLL);
          v16 = Size;
          a4 = Buf1;
          v21 = v31;
          LOWORD(v7) = v36;
LABEL_10:
          if ( (unsigned __int64)&v21[(unsigned __int16)v7] <= v19 )
          {
            Buf2[1] = v21;
            v20 = &v21[(unsigned __int16)v7];
          }
        }
LABEL_12:
        if ( v16 == (unsigned __int16)v7 )
        {
          v22 = memcmp_0(a4, Buf2[1], v16);
          v16 = Size;
          v23 = v22;
          a4 = Buf1;
        }
        else
        {
          v23 = v16 - (unsigned __int16)v7;
        }
        if ( v23 <= 0 )
          v17 >>= 1;
        else
          v17 += -1LL - (v17 >> 1);
        v12 = v43;
        if ( v23 <= 0 )
          v20 = a3;
        a3 = v20;
        if ( !v17 )
        {
          v18 = v32;
          break;
        }
      }
    }
    if ( a3 >= v18 )
      return a3;
    v24 = (unsigned __int8 *)*((_QWORD *)v12 + 4);
    v43 = a3;
    wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v38, &v43, v24);
    if ( Size == v41 )
      v25 = memcmp_0(Buf1, v42[1], Size);
    else
      v25 = Size - v41;
  }
  else
  {
    if ( !*((_DWORD *)a2 + 1) )
      return a3;
    v28 = Buf1;
    v25 = -1;
    while ( 1 )
    {
      v29 = (unsigned __int8 *)*((_QWORD *)v12 + 4);
      v43 = a3;
      if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v38, &v43, v29) )
        break;
      v25 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v38, v28, Size);
      if ( v25 > 0 )
      {
        a3 = v43;
        if ( ++v7 < *((_DWORD *)a2 + 1) )
          continue;
      }
      goto LABEL_23;
    }
    wil::details_abi::UsageIndexProperty::UpdateCount(a2, v7);
  }
LABEL_23:
  if ( !v25 )
  {
    if ( v39 )
    {
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v38, v40 + a6);
    }
    else if ( !v12[56] )
    {
      v26 = 0;
LABEL_27:
      v12[56] = v26;
      return 0LL;
    }
    v26 = 1;
    goto LABEL_27;
  }
  return a3;
}
