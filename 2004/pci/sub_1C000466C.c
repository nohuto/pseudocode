/*
 * XREFs of sub_1C000466C @ 0x1C000466C
 * Callers:
 *     sub_1C0049440 @ 0x1C0049440 (sub_1C0049440.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C00176BC @ 0x1C00176BC (sub_1C00176BC.c)
 *     sub_1C00176F0 @ 0x1C00176F0 (sub_1C00176F0.c)
 *     sub_1C0017724 @ 0x1C0017724 (sub_1C0017724.c)
 *     sub_1C0041460 @ 0x1C0041460 (sub_1C0041460.c)
 */

__int64 __fastcall sub_1C000466C(__int64 a1)
{
  _DEVICE_OBJECT *v2; // rcx
  _DWORD *v3; // rsi
  int v4; // edi
  __int64 v5; // rcx
  __int64 v7; // rdi
  _DWORD *PoolWithTag; // rax
  unsigned int v9; // eax
  _WORD *v10; // r14
  unsigned int v11; // r15d
  _WORD *v12; // rdx
  unsigned __int64 v13; // r9
  unsigned int v14; // r8d
  __int64 v15; // rcx
  __int64 v16; // rax
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  char v20; // al
  __int64 v21; // rax
  void *v22; // rdx
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  int v28; // r8d
  int v29; // r9d
  _QWORD NumberOfBytes[3]; // [rsp+38h] [rbp-99h] BYREF
  int v31; // [rsp+50h] [rbp-81h]
  _DWORD v32[2]; // [rsp+58h] [rbp-79h] BYREF
  __int128 v33; // [rsp+60h] [rbp-71h]
  __int128 v34; // [rsp+70h] [rbp-61h]
  __int128 v35; // [rsp+80h] [rbp-51h]
  __int128 v36; // [rsp+90h] [rbp-41h]
  int v37[8]; // [rsp+A8h] [rbp-29h] BYREF
  _BYTE v38[16]; // [rsp+C8h] [rbp-9h] BYREF
  _BYTE v39[16]; // [rsp+D8h] [rbp+7h] BYREF
  _BYTE v40[16]; // [rsp+E8h] [rbp+17h] BYREF

  v31 = 0;
  NumberOfBytes[0] = 0x5850485F42696541LL;
  v2 = *(_DEVICE_OBJECT **)(a1 + 280);
  *(_OWORD *)&NumberOfBytes[1] = 0LL;
  v3 = 0LL;
  v4 = sub_1C0041460(v2, 0x32C004u, NumberOfBytes, 8u, &NumberOfBytes[1], 0x14u);
  if ( v4 == -2147483643 )
  {
    v7 = HIDWORD(NumberOfBytes[1]);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, HIDWORD(NumberOfBytes[1]), 0x42696350u);
    v3 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v4 = -1073741670;
      goto LABEL_6;
    }
    sub_1C000FAC0(PoolWithTag, 0LL, v7);
    v4 = sub_1C0041460(*(PDEVICE_OBJECT *)(a1 + 280), 0x32C004u, NumberOfBytes, 8u, v3, v7);
  }
  if ( v4 >= 0 )
  {
    if ( *v3 == 1114596673 && (v9 = v3[2], v9 <= 3) )
    {
      v10 = v3 + 3;
      v11 = 0;
      if ( v9 )
      {
        while ( *v10 == 3 )
        {
          sub_1C000FAC0(v32, 0LL, 72LL);
          v12 = v10 + 2;
          v13 = (unsigned __int64)v10 + (unsigned __int16)v10[1] + 4;
          v14 = 0;
          while ( (unsigned __int64)v12 < v13 && v14 < 0x12 )
          {
            if ( *v12 )
              goto LABEL_40;
            v15 = v14++;
            v32[v15] = *((_DWORD *)v12 + 1);
            v16 = (unsigned __int16)v12[1];
            if ( (unsigned __int16)v16 < 4u )
              v16 = 4LL;
            v12 = (_WORD *)((char *)v12 + v16 + 4);
          }
          if ( v32[1] == 1 )
          {
            if ( v32[0] )
            {
              if ( v32[0] == 1 )
              {
                if ( v14 == 5 )
                  *(_BYTE *)(a1 + 752) |= 2u;
              }
              else if ( v32[0] == 2 && v14 == 18 )
              {
                v17 = v34;
                *(_OWORD *)(a1 + 760) = v33;
                v18 = v35;
                *(_OWORD *)(a1 + 776) = v17;
                v19 = v36;
                *(_OWORD *)(a1 + 792) = v18;
                *(_OWORD *)(a1 + 808) = v19;
                *(_BYTE *)(a1 + 752) |= 4u;
                _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 2uLL);
              }
            }
            else if ( v14 == 6 )
            {
              v20 = v33;
              *(_BYTE *)(a1 + 752) |= 1u;
              *(_BYTE *)(a1 + 753) = v20;
              *(_BYTE *)(a1 + 754) = BYTE4(v33);
              *(_BYTE *)(a1 + 755) = BYTE8(v33);
              *(_BYTE *)(a1 + 756) = BYTE12(v33);
            }
          }
          v21 = (unsigned __int16)v10[1];
          if ( (unsigned __int16)v21 < 4u )
            v21 = 4LL;
          ++v11;
          v10 = (_WORD *)((char *)v10 + v21 + 4);
          if ( v11 >= v3[2] )
            goto LABEL_6;
        }
LABEL_40:
        v4 = -1072431096;
      }
    }
    else
    {
      v4 = -1072431096;
    }
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 104);
    if ( v5 && (*(_BYTE *)(v5 + 728) & 2) != 0 )
    {
      *(_OWORD *)(a1 + 752) = *(_OWORD *)(v5 + 752);
      *(_OWORD *)(a1 + 768) = *(_OWORD *)(v5 + 768);
      *(_OWORD *)(a1 + 784) = *(_OWORD *)(v5 + 784);
      *(_OWORD *)(a1 + 800) = *(_OWORD *)(v5 + 800);
      *(_QWORD *)(a1 + 816) = *(_QWORD *)(v5 + 816);
      _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 2uLL);
    }
  }
LABEL_6:
  if ( (unsigned int)dword_1C0034288 > 5 && (unsigned __int8)sub_1C00176F0() )
  {
    v22 = &unk_1C002C2A0;
    if ( (*(_BYTE *)(a1 + 752) & 1) == 0 )
      v22 = &unk_1C002C2A4;
    sub_1C00176BC(v38, v22);
    v25 = v24;
    if ( (*(_BYTE *)(a1 + 752) & 2) == 0 )
      v25 = v23;
    sub_1C00176BC(v39, v25);
    if ( (*(_BYTE *)(a1 + 752) & 4) == 0 )
      v26 = v27;
    sub_1C00176BC(v40, v26);
    sub_1C0017724((int)v37, (int)&dword_1C002BB59, v28, v29, 5u, (PEVENT_DATA_DESCRIPTOR)v37);
  }
  if ( v3 )
    ExFreePoolWithTag(v3, 0x42696350u);
  return (unsigned int)v4;
}
