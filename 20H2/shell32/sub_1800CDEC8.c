/*
 * XREFs of sub_1800CDEC8 @ 0x1800CDEC8
 * Callers:
 *     sub_1800C77C0 @ 0x1800C77C0 (sub_1800C77C0.c)
 * Callees:
 *     sub_1800CE0B0 @ 0x1800CE0B0 (sub_1800CE0B0.c)
 *     sub_1800CEA8C @ 0x1800CEA8C (sub_1800CEA8C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 */

__int64 __fastcall sub_1800CDEC8(__int64 *a1, int a2, int a3)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  int v6; // esi
  unsigned int v7; // r9d
  __int64 v8; // r8
  __int64 v9; // rcx
  unsigned int v10; // r10d
  __int64 v11; // rdi
  _DWORD *v12; // rcx
  _DWORD *v13; // rdx
  int v15; // [rsp+20h] [rbp-E0h]
  unsigned int v16; // [rsp+40h] [rbp-C0h] BYREF
  int v17; // [rsp+44h] [rbp-BCh] BYREF
  _DWORD v18[1024]; // [rsp+50h] [rbp-B0h] BYREF

  v4 = 0;
  v5 = 0;
  if ( (unsigned __int64)(a1[1] - *a1) >= 0xC )
  {
    v6 = 0;
    do
    {
      v16 = 4096;
      v4 = sub_1800CEA8C((unsigned int)&unk_1805FD570, a2, a3, (unsigned int)&v17, (__int64)v18, (__int64)&v16);
      if ( !v4 )
      {
        v7 = v16;
        v8 = *a1;
        if ( v16 != 12 * (v16 / 0xCuLL) )
          v7 = 0;
        v9 = a1[1];
        v16 = v7;
        v10 = v7 / 0xC;
        v11 = v8 + 12 * ((v9 - v8) / 0xCuLL);
        while ( v8 != v11 )
        {
          v13 = &v18[3 * v10];
          if ( v18 == v13 )
          {
LABEL_10:
            if ( (unsigned __int64)v7 + 12 <= 0x1000 )
            {
              v7 += 12;
              *(_QWORD *)v13 = *(_QWORD *)v8;
              ++v10;
              v13[2] = *(_DWORD *)(v8 + 8);
              v16 = v7;
            }
          }
          else
          {
            v12 = v18;
            while ( *v12 != *(_DWORD *)v8 || *((_WORD *)v12 + 2) != *(_WORD *)(v8 + 4) )
            {
              v12 += 3;
              if ( v12 == v13 )
                goto LABEL_10;
            }
            v12[2] += *(_DWORD *)(v8 + 8);
            v7 = v16;
          }
          v8 += 12LL;
        }
        v5 = sub_1800CE0B0((unsigned int)&unk_1805FD570, (unsigned int)v18, v7, v7, v15, v17, 1);
      }
      ++v6;
    }
    while ( v5 == -1073741823 && v6 < 100 && !v4 );
  }
  if ( !v4 )
    return v5;
  return v4;
}
