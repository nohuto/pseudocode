/*
 * XREFs of EQoSpRegistryQueryRoutineV2 @ 0x1C0232700
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     EQoSV4PrefixLengthToMask @ 0x1C014AAB4 (EQoSV4PrefixLengthToMask.c)
 *     EQoSV6DoMask @ 0x1C014AB30 (EQoSV6DoMask.c)
 *     WPP_SF_DDSl @ 0x1C014BE64 (WPP_SF_DDSl.c)
 *     WPP_SF_DSSl @ 0x1C014BF28 (WPP_SF_DSSl.c)
 *     WPP_SF_SDSl @ 0x1C014C018 (WPP_SF_SDSl.c)
 *     WPP_SF_SSl @ 0x1C014C0F4 (WPP_SF_SSl.c)
 *     EQoSpPolicyParseAppName @ 0x1C023065C (EQoSpPolicyParseAppName.c)
 *     EQoSpPolicyParseIP @ 0x1C0230BD8 (EQoSpPolicyParseIP.c)
 *     EQoSpValidateQueryData @ 0x1C0232D84 (EQoSpValidateQueryData.c)
 */

__int64 __fastcall EQoSpRegistryQueryRoutineV2(int a1, int a2, unsigned int *a3, ULONG a4, __int64 a5, __int64 a6)
{
  __int64 v7; // rbx
  __int64 v9; // r8
  __int64 result; // rax
  unsigned int v11; // esi
  bool v12; // al
  __int64 v13; // r8
  int v14; // eax
  int v15; // ebp
  SIZE_T v16; // rbx
  PVOID PoolWithTag; // rax
  PDEVICE_OBJECT v18; // r8
  unsigned __int16 v19; // dx
  int v20; // eax
  int v21; // edx
  char v22; // zf
  __int64 v23; // rbx
  __int64 v24; // rbx
  __int16 v25; // dx
  int v26; // eax
  __int64 v27; // [rsp+20h] [rbp-78h]
  __int64 v28; // [rsp+28h] [rbp-70h]
  __int128 v29; // [rsp+40h] [rbp-58h] BYREF

  v7 = 0LL;
  *(_QWORD *)&v29 = 0LL;
  v9 = *(unsigned int *)(a6 + 12);
  if ( a2 == (_DWORD)v9 )
  {
    if ( a2 != 4 && a2 != 11 )
    {
      v11 = v29;
      goto LABEL_18;
    }
    v12 = 1;
    if ( a2 == 4 )
    {
      if ( a4 == 4 )
      {
        v11 = *a3;
        LODWORD(v29) = *a3;
        v7 = v29;
      }
      else
      {
        v11 = v29;
      }
      v12 = a4 == 4;
    }
    else
    {
      if ( a4 != 8 )
        goto LABEL_115;
      v7 = *(_QWORD *)a3;
      *(_QWORD *)&v29 = *(_QWORD *)a3;
      v11 = v29;
    }
    if ( v12 )
    {
LABEL_18:
      result = EQoSpValidateQueryData(a1, a2, (_DWORD)a3, a2, a6, a5);
      if ( (int)result < 0 )
        return result;
      v14 = *(_DWORD *)(a6 + 8);
      v15 = 0;
      switch ( v14 )
      {
        case 0x2000:
          if ( (v11 & 7) == 0 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
            {
              LODWORD(v28) = *(_DWORD *)(a5 + 16);
              WPP_SF_SSl(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x50u,
                v13,
                *(const wchar_t **)a6,
                *(const wchar_t **)(a5 + 24),
                v28);
            }
            v11 = -1;
          }
          *(_DWORD *)(a5 + 188) = v11;
          goto LABEL_114;
        case 0x400000:
          *(_DWORD *)(a5 + 184) = v11;
          goto LABEL_114;
        case 0x200:
          *(_BYTE *)(a5 + 36) = v29;
          goto LABEL_114;
        case 0x4000000:
          if ( a4 >= 8 && a4 >= RtlLengthSid(a3) )
          {
            v16 = RtlLengthSid(a3);
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v16, 0x78535145u);
            *(_QWORD *)(a5 + 176) = PoolWithTag;
            if ( !PoolWithTag )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
              {
                LODWORD(v27) = v16;
                WPP_SF_SDSl(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x52u,
                  (__int64)WPP_GLOBAL_Control,
                  *(const wchar_t **)a6,
                  v27,
                  *(_QWORD *)(a5 + 24),
                  *(_DWORD *)(a5 + 16));
              }
              v15 = -1073741801;
              goto LABEL_121;
            }
            RtlCopySid(v16, PoolWithTag, a3);
            goto LABEL_114;
          }
          v18 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            v19 = 81;
LABEL_119:
            LODWORD(v27) = a4;
            WPP_SF_SDSl(
              *((_QWORD *)v18 + 3),
              v19,
              (__int64)v18,
              *(const wchar_t **)a6,
              v27,
              *(_QWORD *)(a5 + 24),
              *(_DWORD *)(a5 + 16));
          }
LABEL_120:
          v15 = -1073741811;
          goto LABEL_121;
        case 4:
          v20 = EQoSpPolicyParseAppName(0, a5, (WCHAR *)a3, a4);
          break;
        case 0x2000000:
          *(_BYTE *)(a5 + 196) = v29;
          goto LABEL_114;
        case 0x400:
          *(_QWORD *)(a5 + 40) = v7;
          goto LABEL_114;
        case 0x10000:
          *(_QWORD *)(a5 + 48) = v7;
          goto LABEL_114;
        case 0x20000:
          *(_QWORD *)(a5 + 56) = v7;
          goto LABEL_114;
        case 0x800000:
          *(_DWORD *)(a5 + 200) = (unsigned __int8)v29;
          goto LABEL_114;
        default:
          if ( *(_DWORD *)(a5 + 192) || *(_WORD *)(a5 + 170) )
          {
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
            {
              goto LABEL_114;
            }
            LODWORD(v28) = *(_DWORD *)(a5 + 16);
            WPP_SF_SSl(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x53u,
              v13,
              *(const wchar_t **)a6,
              *(const wchar_t **)(a5 + 24),
              v28);
            goto LABEL_113;
          }
          switch ( v14 )
          {
            case 0x1000000:
              *(_DWORD *)(a5 + 192) = v11;
              goto LABEL_114;
            case 0x8000:
              *(_WORD *)(a5 + 170) = v29;
              goto LABEL_114;
            case 2:
              if ( v11 == 1 )
              {
                *(_DWORD *)(a5 + 128) = 6;
              }
              else
              {
                v21 = 256;
                if ( v11 == 2 )
                  v21 = 17;
                *(_DWORD *)(a5 + 128) = v21;
              }
              goto LABEL_114;
          }
          if ( *(_WORD *)(a5 + 168) )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
            {
              LODWORD(v28) = *(_DWORD *)(a5 + 16);
              WPP_SF_SSl(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x54u,
                v13,
                *(const wchar_t **)a6,
                *(const wchar_t **)(a5 + 24),
                v28);
            }
            goto LABEL_114;
          }
          switch ( v14 )
          {
            case 0x4000:
              *(_WORD *)(a5 + 168) = v29;
              goto LABEL_114;
            case 0x40000:
              *(_WORD *)(a5 + 132) = v29;
              goto LABEL_114;
            case 0x80000:
              *(_WORD *)(a5 + 134) = v29;
              goto LABEL_114;
            case 0x100000:
              *(_WORD *)(a5 + 136) = v29;
              goto LABEL_114;
            case 0x200000:
              *(_WORD *)(a5 + 138) = v29;
              goto LABEL_114;
          }
          v22 = v14 == 16;
          if ( v14 != 16 )
          {
            if ( v14 != 128 )
            {
              if ( v14 != 32 && v14 != 256 )
                goto LABEL_114;
              v23 = 140LL;
              if ( v14 != 32 )
                v23 = 64LL;
              v24 = a5 + v23;
              v25 = *(_WORD *)v24;
              if ( !*(_WORD *)v24 || (*(_DWORD *)(v24 + 4) & 1) != 0 )
                goto LABEL_114;
              if ( v11 && (v25 != 2 || v11 <= 0x20) && (v25 != 23 || v11 <= 0x80) )
              {
                if ( v25 == 2 )
                {
                  v26 = EQoSV4PrefixLengthToMask(v11);
                  *(_DWORD *)(v24 + 12) = v26;
                  if ( v11 != 32 )
                    *(_DWORD *)(v24 + 8) &= v26;
                }
                else
                {
                  *(_DWORD *)(v24 + 24) = v11;
                  v29 = 0LL;
                  if ( v11 != 128 )
                  {
                    EQoSV6DoMask(v24 + 8, v11, &v29);
                    *(_OWORD *)(v24 + 8) = v29;
                  }
                }
                goto LABEL_114;
              }
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
              {
                WPP_SF_DSSl(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x55u,
                  (__int64)WPP_GLOBAL_Control,
                  v11,
                  *(const wchar_t **)a6,
                  *(const wchar_t **)(a5 + 24),
                  *(_DWORD *)(a5 + 16));
              }
              goto LABEL_120;
            }
            v22 = 0;
          }
          v20 = EQoSpPolicyParseIP(0, a5, (const WCHAR *)a3, a4, v22);
          break;
      }
      v15 = v20;
LABEL_113:
      if ( v15 < 0 )
      {
LABEL_121:
        *(_DWORD *)(a5 + 4) = v15;
        result = (unsigned int)v15;
        *(_QWORD *)(a5 + 8) = a6;
        return result;
      }
LABEL_114:
      *(_DWORD *)a5 |= *(_DWORD *)(a6 + 8);
      goto LABEL_121;
    }
LABEL_115:
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      goto LABEL_120;
    }
    v19 = 79;
    goto LABEL_119;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_DDSl(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      (__int64)WPP_GLOBAL_Control,
      v9,
      v9,
      a2,
      *(_QWORD *)(a5 + 24),
      *(_DWORD *)(a5 + 16));
  }
  return 3221225485LL;
}
