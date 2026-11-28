/*
 * XREFs of CheckConnectBypass @ 0x1C0062B38
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C00616F0 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     BuildEnumConditions @ 0x1C004743C (BuildEnumConditions.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     WfpAleMarshalFqbnValue @ 0x1C012A770 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall CheckConnectBypass(__int64 a1, unsigned __int16 a2, _DWORD *a3)
{
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  unsigned __int16 v9; // si
  __int64 *v10; // rdx
  void *v11; // rax
  void *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v16; // rcx
  int v17; // [rsp+70h] [rbp-90h] BYREF
  int v18; // [rsp+74h] [rbp-8Ch] BYREF
  int v19; // [rsp+78h] [rbp-88h] BYREF
  __int64 v20; // [rsp+80h] [rbp-80h]
  __int64 v21; // [rsp+88h] [rbp-78h]
  __int16 v22; // [rsp+90h] [rbp-70h]
  char v23; // [rsp+92h] [rbp-6Eh]
  __int64 v24; // [rsp+98h] [rbp-68h]
  int v25; // [rsp+A0h] [rbp-60h] BYREF
  void *v26; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int16 v27[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v28; // [rsp+B4h] [rbp-4Ch]
  int v29; // [rsp+B8h] [rbp-48h]
  int v30; // [rsp+BCh] [rbp-44h]
  _WORD *v31; // [rsp+C0h] [rbp-40h]
  int v32; // [rsp+C8h] [rbp-38h]
  int v33; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v34; // [rsp+D8h] [rbp-28h]
  _WORD v35[1648]; // [rsp+E0h] [rbp-20h] BYREF

  v17 = 0;
  memset(a3, 0, 0x28uLL);
  v8 = *(_QWORD *)(a1 + 488);
  v9 = 48;
  v10 = *(__int64 **)(a1 + 496);
  if ( *(_WORD *)(a1 + 40) != 2 )
    v9 = 50;
  v22 = __ROR2__(a2, 8);
  v23 = *(_BYTE *)(a1 + 24);
  v20 = *(_QWORD *)(v8 + 16);
  v19 = *(unsigned __int16 *)(v8 + 10);
  v21 = *v10;
  v11 = &gAleNullSid;
  v12 = (void *)v10[20];
  v26 = 0LL;
  v25 = 0;
  if ( v12 )
    v11 = v12;
  v24 = (__int64)v11;
  v13 = v10[12];
  if ( !v13 || (v14 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v13 + 8) + 32LL), &v25, v6, v7)) == 0 )
  {
    v14 = KfdCheckConnectBypass(v9, &v19, &v18, a3);
    if ( !v14 && !v18 )
    {
      v16 = *(_QWORD *)(a1 + 496);
      v34 = v16 + 104;
      v33 = *(_DWORD *)(v16 + 48);
      BuildEnumConditions(
        v9,
        (__int64)&v19,
        (__int64)&v33,
        v24,
        (__int64)&v25,
        0LL,
        *(_BYTE *)(a1 + 24),
        0,
        a2,
        0,
        0,
        0,
        v35,
        &v17);
      v32 = -1;
      v31 = v35;
      v30 = v17;
      v28 = 1;
      v29 = 2;
      v27[0] = v9;
      v14 = KfdCheckAndCacheConnectBypass(v9, &v19, v27, a3);
      if ( !v14
        && *a3 == 4098
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          15LL,
          &WPP_c43e939d9942331684315453b7172ecf_Traceguids,
          a2,
          *(_DWORD *)(a1 + 24));
      }
    }
  }
  if ( v26 )
    WfpPoolFree(&v26);
  KfdQueueLruCleanupWorkItem();
  if ( v14 )
    WfpReportError(v14, (int)"CheckConnectBypass");
  return v14;
}
