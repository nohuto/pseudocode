/*
 * XREFs of Ipv4pInitializeSubInterface @ 0x1C00DA240
 * Callers:
 *     <none>
 * Callees:
 *     IppUpdateUnicastRoute @ 0x1C00B3754 (IppUpdateUnicastRoute.c)
 *     Ipv4pUpdateDefaultGateway @ 0x1C00DA3B4 (Ipv4pUpdateDefaultGateway.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C018396C (IppSetAllNeighborParametersHelper.c)
 *     WPP_SF_D_IPV4_D @ 0x1C01863E4 (WPP_SF_D_IPV4_D.c)
 *     WPP_SF_D_IPV4_ @ 0x1C01A368C (WPP_SF_D_IPV4_.c)
 */

__int64 __fastcall Ipv4pInitializeSubInterface(__int64 a1)
{
  __int64 v1; // r14
  __int64 v3; // r13
  unsigned int v4; // ebx
  unsigned int v5; // esi
  _QWORD *v7; // rdi
  PDEVICE_OBJECT v8; // r8
  int v9; // edx
  __int64 v10; // rbx
  __int64 v11; // rdi
  PDEVICE_OBJECT v12; // r10
  int v13; // edx
  int v14; // [rsp+28h] [rbp-59h]
  int v15; // [rsp+28h] [rbp-59h]
  _BYTE *v16; // [rsp+30h] [rbp-51h]
  _BYTE *v17; // [rsp+30h] [rbp-51h]
  int v18; // [rsp+38h] [rbp-49h]
  int v19; // [rsp+38h] [rbp-49h]
  __int64 v20; // [rsp+40h] [rbp-41h]
  __int64 v21; // [rsp+40h] [rbp-41h]
  int v22; // [rsp+48h] [rbp-39h]
  int v23; // [rsp+48h] [rbp-39h]
  __int64 v24; // [rsp+50h] [rbp-31h]
  __int64 v25; // [rsp+50h] [rbp-31h]
  int v26; // [rsp+58h] [rbp-29h]
  int v27; // [rsp+58h] [rbp-29h]
  char v28; // [rsp+68h] [rbp-19h]
  int v29; // [rsp+68h] [rbp-19h]
  unsigned int v30; // [rsp+78h] [rbp-9h] BYREF
  __int64 v31; // [rsp+80h] [rbp-1h] BYREF
  __int64 v32; // [rsp+88h] [rbp+7h] BYREF
  _BYTE v33[32]; // [rsp+90h] [rbp+Fh] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v28 = 0;
  v3 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 11LL, &v31, 24, 0LL, 0, 0LL, 0, 0LL, 0, &v30, v28) >= 0 )
  {
    v4 = 0;
    if ( !v30 )
    {
LABEL_3:
      NsiFreeTable(v31, 0LL, 0LL, 0LL, v14, v16, v18, v20, v22, v24, v26);
      goto LABEL_4;
    }
    while ( 1 )
    {
      v7 = (_QWORD *)(v31 + 24LL * v4);
      if ( *v7 != *(_QWORD *)(v1 + 16) || v7[1] != *(_QWORD *)(a1 + 16) )
        goto LABEL_21;
      memset(v33, 255, sizeof(v33));
      v26 = 0;
      v24 = 0LL;
      v22 = 0;
      v20 = 0LL;
      v18 = 32;
      v16 = v33;
      v14 = 24;
      if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(v3 + 32), 11LL) >= 0 )
      {
        if ( (int)IppSetAllNeighborParametersHelper(a1, v31 + 16 + 24LL * v4, v33, 2LL, 24, v33, 32, 0LL, 0, 0LL, 0) >= 0 )
          goto LABEL_21;
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_21;
        }
        v9 = 35;
      }
      else
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_21;
        }
        v9 = 34;
      }
      WPP_SF_D_IPV4_(*((_QWORD *)v8 + 3), v9, (_DWORD)v8, *(_DWORD *)(v1 + 8), v31 + 16 + 24LL * v4);
LABEL_21:
      if ( ++v4 >= v30 )
        goto LABEL_3;
    }
  }
LABEL_4:
  LOBYTE(v29) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 16LL, &v32, 48, 0LL, 0, 0LL, 0, 0LL, 0, &v30, v29) >= 0 )
  {
    v5 = 0;
    if ( !v30 )
    {
LABEL_6:
      NsiFreeTable(v32, 0LL, 0LL, 0LL, v15, v17, v19, v21, v23, v25, v27);
      goto LABEL_7;
    }
    while ( 1 )
    {
      v10 = 48LL * v5;
      v11 = v10 + v32;
      if ( !*(_BYTE *)(v10 + v32 + 8)
        || *(_QWORD *)(v11 + 24) != *(_QWORD *)(v1 + 16)
        || *(_QWORD *)(v11 + 32) != *(_QWORD *)(a1 + 16) )
      {
        goto LABEL_37;
      }
      memset(v33, 255, sizeof(v33));
      v27 = 0;
      v25 = 0LL;
      v23 = 0;
      v21 = 0LL;
      v19 = 32;
      v17 = v33;
      v15 = 48;
      if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(v3 + 32), 16LL) >= 0 )
      {
        if ( (int)IppUpdateUnicastRoute(
                    2,
                    (__int64 *)v1,
                    a1,
                    (int)v10 + (int)v32 + 4,
                    *(_BYTE *)(v10 + v32 + 8),
                    v10 + v32 + 12,
                    *(_BYTE *)(v10 + v32 + 16),
                    0,
                    (__int64)v33,
                    v10 + v32 + 40) >= 0 )
          goto LABEL_37;
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_37;
        }
        v13 = 37;
      }
      else
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_37;
        }
        v13 = 36;
      }
      LODWORD(v17) = *(unsigned __int8 *)(v10 + v32 + 8);
      WPP_SF_D_IPV4_D(
        *((_QWORD *)v12 + 3),
        v13,
        (unsigned int)&WPP_ef5903f1ae9b300b0b403e17b3bf22b9_Traceguids,
        *(_DWORD *)(v1 + 8),
        v10 + v32 + 4);
LABEL_37:
      if ( ++v5 >= v30 )
        goto LABEL_6;
    }
  }
LABEL_7:
  Ipv4pUpdateDefaultGateway(v1, a1);
  return 0LL;
}
