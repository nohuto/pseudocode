/*
 * XREFs of PciPreScanAssignBridgeBusNumbers @ 0x1C0055320
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_DDDDDDd @ 0x1C001C78C (WPP_RECORDER_SF_DDDDDDd.c)
 */

void __fastcall PciPreScanAssignBridgeBusNumbers(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // r10
  __int64 *v6; // r14
  __int64 *v7; // rax
  int v8; // r10d
  unsigned int v9; // r15d
  unsigned int v10; // r8d
  unsigned int v11; // r12d
  unsigned int v12; // esi
  unsigned int v13; // ecx
  unsigned int v14; // r13d
  int v15; // ebp
  __int64 *v16; // rdx
  unsigned int v17; // r9d
  char v18; // al
  unsigned int v19; // ecx
  unsigned int v20; // eax
  unsigned int v21; // r11d
  unsigned __int8 v22; // al
  int v23; // [rsp+20h] [rbp-68h]

  v3 = *(_QWORD *)(a1 + 128);
  if ( v3 && *(_QWORD *)(a1 + 40) )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      WPP_RECORDER_SF_DDDDDDd(
        a2,
        *(unsigned __int8 *)(v3 + 20),
        (unsigned __int8)*(_DWORD *)(v3 + 16) >> 5,
        *(_DWORD *)(v3 + 16) & 0x1F,
        v23);
      v3 = *(_QWORD *)(a1 + 128);
    }
    *(_BYTE *)(v3 + 20) = *(_BYTE *)(a1 + 62);
    *(_BYTE *)(*(_QWORD *)(a1 + 128) + 21LL) = *(_BYTE *)(a1 + 63);
    *(_BYTE *)(*(_QWORD *)(a1 + 128) + 22LL) = *(_BYTE *)(a1 + 64);
  }
  if ( !*(_BYTE *)(a1 + 120) )
  {
    v6 = (__int64 *)(a1 + 16);
    v7 = *(__int64 **)(a1 + 16);
    v8 = *(unsigned __int8 *)(a1 + 85) - 1;
    v9 = *(_DWORD *)(a1 + 72);
    v10 = v9;
    v11 = *(_DWORD *)(a1 + 68);
    v12 = 0;
    if ( v7 == (__int64 *)(a1 + 16) )
      goto LABEL_17;
    do
    {
      if ( !*((_BYTE *)v7 + 120) )
      {
        *((_DWORD *)v7 + 18) = 0;
        if ( *((_BYTE *)v7 + 87) )
        {
          ++v12;
        }
        else
        {
          v13 = *((unsigned __int8 *)v7 + 85);
          if ( v10 < v13 )
            v10 = 0;
          else
            v10 -= v13;
        }
      }
      v7 = (__int64 *)*v7;
    }
    while ( v7 != v6 );
    if ( !v12 )
LABEL_17:
      v14 = 0;
    else
      v14 = v10 / v12;
    if ( v9 )
    {
      v15 = 0;
      v16 = (__int64 *)*v6;
      v17 = *(unsigned __int8 *)(a1 + 63) + 1;
      while ( v16 != v6 )
      {
        if ( *((_BYTE *)v16 + 120) )
        {
          v18 = *(_BYTE *)(a1 + 63);
          *(_WORD *)((char *)v16 + 63) = 0;
          *((_BYTE *)v16 + 62) = v18;
        }
        else
        {
          v19 = *((unsigned __int8 *)v16 + 85);
          if ( *((_BYTE *)v16 + 87) )
          {
            --v12;
            if ( v19 < v10 )
            {
              if ( v19 <= v14 )
                v19 = v14;
            }
            else
            {
              v19 = v10;
            }
            v20 = v10;
            v10 -= v19;
            if ( v20 < v19 )
              v10 = 0;
            if ( !v12 )
            {
              v19 += v10;
              v10 = 0;
            }
          }
          v21 = v19 + v17 - 1;
          if ( v17 > v11 )
            goto LABEL_43;
          if ( v21 > v11 )
          {
            LOBYTE(v21) = v11;
            v19 = v11 - v17 + 1;
          }
          if ( v19 + v15 > v9 )
          {
            if ( v15 == v9 )
              goto LABEL_43;
            v19 = v9 - v15;
            LOBYTE(v21) = v9 - v15 + v17 - 1;
          }
          v22 = *(_BYTE *)(a1 + 63);
          v15 += v19;
          *((_BYTE *)v16 + 62) = v22;
          *((_BYTE *)v16 + 63) = v17;
          *((_BYTE *)v16 + 64) = v21;
          if ( (unsigned __int8)v17 <= v22 || (unsigned __int8)v21 < (unsigned __int8)v17 )
            goto LABEL_43;
          *((_DWORD *)v16 + 17) = v11;
          v17 += v19;
          *((_DWORD *)v16 + 18) = v19 - 1;
        }
        v16 = (__int64 *)*v16;
      }
    }
    else
    {
LABEL_43:
      *a3 += v8;
    }
  }
}
