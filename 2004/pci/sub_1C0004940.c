/*
 * XREFs of sub_1C0004940 @ 0x1C0004940
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00045AC @ 0x1C00045AC (sub_1C00045AC.c)
 *     sub_1C00045D4 @ 0x1C00045D4 (sub_1C00045D4.c)
 *     sub_1C0004604 @ 0x1C0004604 (sub_1C0004604.c)
 *     sub_1C0004C4C @ 0x1C0004C4C (sub_1C0004C4C.c)
 *     sub_1C0004C7C @ 0x1C0004C7C (sub_1C0004C7C.c)
 *     sub_1C0005380 @ 0x1C0005380 (sub_1C0005380.c)
 *     sub_1C000A0A4 @ 0x1C000A0A4 (sub_1C000A0A4.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

__int64 __fastcall sub_1C0004940(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v5; // r14
  __int64 v6; // rdx
  __int64 result; // rax
  unsigned int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r9
  unsigned int v14; // eax
  unsigned int v15; // r8d
  unsigned int v16; // r9d
  unsigned int v17; // edx
  unsigned int v18; // ecx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rdx
  ULONGLONG MaximumAddress; // rax
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // r9
  int v25; // r10d
  int v26; // r11d
  __int64 v27; // rax
  _BYTE v28[16]; // [rsp+38h] [rbp-59h] BYREF
  char v29; // [rsp+48h] [rbp-49h] BYREF
  char v30; // [rsp+54h] [rbp-3Dh] BYREF
  _WORD v31[12]; // [rsp+58h] [rbp-39h] BYREF
  int v32; // [rsp+70h] [rbp-21h] BYREF
  _BYTE v33[16]; // [rsp+88h] [rbp-9h] BYREF
  _DWORD v34[3]; // [rsp+98h] [rbp+7h] BYREF
  char v35; // [rsp+A4h] [rbp+13h] BYREF
  char v36; // [rsp+A8h] [rbp+17h] BYREF
  unsigned __int16 v37; // [rsp+AAh] [rbp+19h]
  int v38; // [rsp+C0h] [rbp+2Fh] BYREF
  char v39; // [rsp+F8h] [rbp+67h] BYREF

  sub_1C000FAC0(v28, 0LL, 72LL);
  sub_1C000FAC0(v33, 0LL, 72LL);
  v39 = 0;
  sub_1C000FAC0(a1 + 488, 0LL, 416LL);
  sub_1C000A0A4(a1, (unsigned int)&v29, (unsigned int)v34, 16, 8);
  sub_1C000A0A4(a1, (unsigned int)&v30, (unsigned int)&v35, 28, 2);
  sub_1C000A0A4(a1, (unsigned int)v31, (unsigned int)&v36, 32, 20);
  sub_1C000A0A4(a1, (unsigned int)&v32, (unsigned int)&v38, 56, 4);
  v4 = 0;
  while ( 1 )
  {
    v5 = v4 + 1;
    v6 = v4 ? 0LL : (unsigned int)v34[v5];
    result = sub_1C0005380((unsigned int)v34[v4], v6, a2 + 32LL * v4, &v39);
    if ( (int)result < 0 )
      break;
    if ( v39 )
    {
      v27 = 32LL * (unsigned int)v5;
      ++v4;
      *(_WORD *)(v27 + a2) = 0;
      *(_WORD *)(v27 + a2 + 4) = 0;
    }
    if ( ++v4 >= 2 )
    {
      v8 = sub_1C00045AC((__int64)v28);
      v11 = sub_1C0004C7C(v28, v9, v10, v8);
      v14 = sub_1C0004C7C(v33, v12, v11, v13);
      if ( (v14 & 0xFFFFF000) != 0 )
      {
        *(_WORD *)(a2 + 292) = 161;
        *(_QWORD *)(a2 + 312) = v14;
        *(_WORD *)(a2 + 289) = 257;
        *(_DWORD *)(a2 + 300) = 4096;
        *(_QWORD *)(a2 + 304) = 0LL;
        if ( v16 <= v15 || *(_BYTE *)(a1 + 60) && (dword_1C0034400 & 0x400) != 0 )
        {
          *(_DWORD *)(a2 + 296) = 0;
          if ( (*(_DWORD *)(a1 + 1424) & 0x2000000) != 0 && v15 > v16 )
            *(_DWORD *)(a2 + 300) = v15 - v16 + 1;
        }
        else
        {
          *(_DWORD *)(a2 + 296) = 0;
        }
      }
      else
      {
        *(_WORD *)(a2 + 288) = 0;
        *(_WORD *)(a2 + 292) = 0;
      }
      v17 = (v31[0] << 16) & 0xFFF00000;
      v18 = (v31[1] << 16) | 0xFFFFF;
      v19 = (v37 << 16) | 0xFFFFFu;
      if ( ((v37 << 16) & 0xFFF00000) != 0 )
      {
        *(_WORD *)(a2 + 225) = 259;
        *(_WORD *)(a2 + 228) = 64;
        *(_DWORD *)(a2 + 236) = 0x100000;
        *(_QWORD *)(a2 + 240) = 0LL;
        *(_QWORD *)(a2 + 248) = v19;
        if ( v17 <= v18 || *(_BYTE *)(a1 + 60) && (dword_1C0034400 & 0x400) != 0 )
        {
          *(_DWORD *)(a2 + 232) = 0;
          if ( (*(_DWORD *)(a1 + 1424) & 0x2000000) != 0 && v18 > v17 )
            *(_DWORD *)(a2 + 236) = v18 - v17 + 1;
        }
        else
        {
          *(_DWORD *)(a2 + 232) = 0;
        }
      }
      else
      {
        *(_WORD *)(a2 + 224) = 0;
        *(_WORD *)(a2 + 228) = 0;
      }
      v20 = sub_1C00045D4((__int64)v28);
      sub_1C0004C4C(v28, v20);
      MaximumAddress = sub_1C0004C4C(v33, v21);
      if ( (MaximumAddress & 0xFFFFFFFFFFF00000uLL) != 0 )
      {
        *(_WORD *)(a2 + 257) = 259;
        *(_WORD *)(a2 + 260) = 68;
        *(_DWORD *)(a2 + 268) = 0x100000;
        *(_QWORD *)(a2 + 272) = 0LL;
        *(_QWORD *)(a2 + 280) = MaximumAddress;
        if ( v23 > v24 && (!*(_BYTE *)(a1 + 60) || (v25 & dword_1C0034400) == 0) )
        {
          *(_DWORD *)(a2 + 264) = 0;
          return sub_1C0004604(v38, v32, (_WORD *)(a2 + 192));
        }
        *(_DWORD *)(a2 + 264) = 0;
        if ( (*(_DWORD *)(a1 + 1424) & v26) == 0
          || v24 <= v23
          || RtlIoEncodeMemIoResource(
               (PIO_RESOURCE_DESCRIPTOR)(a2 + 256),
               3u,
               0x100000uLL,
               v24 - v23 + 1,
               0LL,
               MaximumAddress) >= 0 )
        {
          return sub_1C0004604(v38, v32, (_WORD *)(a2 + 192));
        }
      }
      *(_WORD *)(a2 + 256) = 0;
      *(_WORD *)(a2 + 260) = 0;
      return sub_1C0004604(v38, v32, (_WORD *)(a2 + 192));
    }
  }
  return result;
}
