/*
 * XREFs of ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x140018130
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x1400178E0 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 * Callees:
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x140017254 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     _guard_dispatch_icall_nop @ 0x140039A70 (_guard_dispatch_icall_nop.c)
 *     ??1?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@XZ @ 0x140056120 (--1-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@XZ.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::Iterate(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  unsigned __int8 *v4; // r8
  unsigned __int8 *v6; // rbx
  unsigned __int64 v7; // rdi
  unsigned __int16 v8; // ax
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v13; // [rsp+40h] [rbp-39h] BYREF
  __int64 v14; // [rsp+48h] [rbp-31h] BYREF
  __int64 v15; // [rsp+50h] [rbp-29h] BYREF
  __int64 v16; // [rsp+58h] [rbp-21h] BYREF
  unsigned __int16 v17; // [rsp+60h] [rbp-19h]
  char v18; // [rsp+62h] [rbp-17h]
  unsigned int v19; // [rsp+64h] [rbp-15h] BYREF
  unsigned __int16 v20; // [rsp+68h] [rbp-11h] BYREF
  __int128 v21; // [rsp+70h] [rbp-9h]
  __int16 v22; // [rsp+80h] [rbp+7h] BYREF
  char v23; // [rsp+82h] [rbp+9h]
  int v24; // [rsp+84h] [rbp+Bh]
  unsigned __int16 v25; // [rsp+88h] [rbp+Fh]
  __int128 v26; // [rsp+90h] [rbp+17h]
  unsigned __int16 Destination; // [rsp+E0h] [rbp+67h] BYREF
  int v28; // [rsp+F0h] [rbp+77h] BYREF
  unsigned __int8 *v29; // [rsp+F8h] [rbp+7Fh] BYREF

  v2 = *(_QWORD *)(a1 + 24);
  v17 = *(_WORD *)(a1 + 2);
  v4 = (unsigned __int8 *)(v2 + 10);
  v18 = *(_BYTE *)(a1 + 4);
  v22 = *(_WORD *)(a1 + 6);
  v23 = *(_BYTE *)(a1 + 8);
  v19 = 0;
  v20 = 0;
  v21 = 0LL;
  v24 = 0;
  v25 = 0;
  v26 = 0LL;
  do
  {
LABEL_2:
    v6 = v4;
    v7 = *(_QWORD *)(a1 + 32);
    if ( v18 == 1 )
    {
      v6 = v4 + 2;
      if ( (unsigned __int64)(v4 + 2) > v7 )
        goto LABEL_13;
      *(_QWORD *)&v21 = v4;
      memcpy_s(&Destination, 2uLL, v4, 2uLL);
      v19 = Destination;
    }
    else if ( v18 == 2 )
    {
      v6 = v4 + 4;
      if ( (unsigned __int64)(v4 + 4) > v7 )
        goto LABEL_13;
      *(_QWORD *)&v21 = v4;
      memcpy_s(&v19, 4uLL, v4, 4uLL);
    }
    v8 = v17;
    v20 = v17;
    if ( !v17 )
    {
      if ( (unsigned __int64)(v6 + 2) > v7 )
      {
LABEL_13:
        v11 = *(_QWORD *)(a2 + 112);
        if ( v11 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
        return 1;
      }
      memcpy_s(&v20, 2uLL, v6, 2uLL);
      v8 = v20;
      v6 += 2;
    }
    v4 = &v6[v8];
    if ( (unsigned __int64)v4 > v7 )
      goto LABEL_13;
    *((_QWORD *)&v21 + 1) = v6;
    v9 = 0;
    v29 = v4;
  }
  while ( !v19 );
  while ( 1 )
  {
    if ( !wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v22,
            &v29,
            *(unsigned __int8 **)(a1 + 32)) )
    {
LABEL_12:
      v4 = v29;
      goto LABEL_2;
    }
    v10 = *(_QWORD *)(a2 + 112);
    v28 = v24;
    v13 = v25;
    v14 = *((_QWORD *)&v26 + 1);
    v15 = v20;
    v16 = *((_QWORD *)&v21 + 1);
    if ( !v10 )
      __fastfail(7u);
    if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64 *, __int64 *, __int64 *, __int64 *, int *))(*(_QWORD *)v10 + 32LL))(
            v10,
            &v16,
            &v15,
            &v14,
            &v13,
            &v28) )
      break;
    if ( ++v9 >= v19 )
      goto LABEL_12;
  }
  wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(a2);
  return 0;
}
