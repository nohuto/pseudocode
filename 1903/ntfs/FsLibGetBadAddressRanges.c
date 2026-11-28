/*
 * XREFs of FsLibGetBadAddressRanges @ 0x1C0263234
 * Callers:
 *     NtfsQueryBadRanges @ 0x1C01F6AD0 (NtfsQueryBadRanges.c)
 * Callees:
 *     FsLibIssueDeviceIoControl @ 0x1C026578C (FsLibIssueDeviceIoControl.c)
 */

__int64 __fastcall FsLibGetBadAddressRanges(
        int a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int *Src,
        int a6,
        __int64 a7,
        unsigned int a8)
{
  unsigned int v8; // r13d
  __int64 v9; // r11
  __int64 v10; // rdx
  unsigned int v11; // esi
  __int64 v12; // rbx
  unsigned int v13; // r9d
  __int64 v14; // r10
  __int64 v15; // r12
  unsigned int i; // r14d
  int v17; // eax
  bool v18; // zf
  char *v19; // r10
  unsigned int v20; // r11d
  unsigned int v21; // r13d
  __int64 v22; // rcx
  unsigned __int64 v23; // r12
  unsigned int v24; // eax
  bool v25; // zf
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // r10
  __int64 v28; // rax
  int v29; // edx
  int v31; // [rsp+20h] [rbp-C8h]
  size_t Size; // [rsp+30h] [rbp-B8h]
  __int64 v33; // [rsp+60h] [rbp-88h]
  __int64 v34; // [rsp+80h] [rbp-68h] BYREF
  __int64 v35; // [rsp+88h] [rbp-60h]
  __int64 v36; // [rsp+90h] [rbp-58h]
  __int64 v37; // [rsp+98h] [rbp-50h]
  unsigned __int64 v38; // [rsp+A0h] [rbp-48h]
  unsigned __int64 v39; // [rsp+A8h] [rbp-40h]
  char *v41; // [rsp+F8h] [rbp+10h]
  __int64 v42; // [rsp+100h] [rbp+18h]

  v42 = a3;
  v8 = a4;
  v9 = a3;
  v10 = ((a8 - 16) * (unsigned __int128)0xAAAAAAAAAAAAAAABuLL) >> 64;
  v38 = (a8 - 16) / 0x18uLL;
  if ( !a4 || a8 < 0x10 )
    return 3221225485LL;
  v11 = 0;
  v12 = 0LL;
  v37 = 0LL;
  while ( 1 )
  {
    v13 = 0;
    *Src = 28;
    Src[1] = -2147483624;
    Src[2] = 0;
    Src[3] = 0;
    Src[4] = 0;
    Src[5] = 32;
    v14 = 0LL;
    v15 = v12;
    for ( i = v11; i < v8 && (unsigned int)v14 < 0x3E; ++i )
    {
      LODWORD(v10) = 3 * i;
      *(_QWORD *)&Src[4 * v14 + 8] = v15 + *(_QWORD *)(v9 + 24LL * i + 8);
      LODWORD(a3) = 2 * v14;
      *(_QWORD *)&Src[4 * (unsigned int)v14 + 10] = *(_QWORD *)(v9 + 24LL * i + 16) - v15;
      v14 = (unsigned int)(v14 + 1);
      v15 = 0LL;
    }
    if ( !(_DWORD)v14 )
      goto LABEL_44;
    Src[6] = 16 * v14;
    LODWORD(Size) = 1024;
    v13 = FsLibIssueDeviceIoControl(a1, v10, a3, 0, v31, Src, Size, Src, 1024, (__int64)&v34);
    if ( (int)(v13 + 0x80000000) >= 0 && v13 != -2147483643 )
      return v13;
    if ( (unsigned __int64)v34 < 0x24 )
      break;
    LODWORD(v10) = Src[8];
    a3 = Src[7];
    if ( v34 < (unsigned __int64)(unsigned int)(a3 + v10) || (unsigned int)v10 < 0x10 )
      break;
    v17 = Src[3];
    if ( v17 >= 0 )
    {
      v18 = v17 == -2147483643;
    }
    else
    {
      v18 = v17 == -2147483643;
      if ( v17 != -2147483643 )
        return Src[3];
    }
    if ( v18 )
      v13 = -2147483643;
    v19 = (char *)Src + a3;
    v41 = (char *)Src + a3;
    if ( (*(unsigned int *)((char *)Src + a3 + 4) & 1) != 0 )
    {
      v11 = i;
      v12 = v15;
      v37 = v15;
      v9 = v42;
    }
    else
    {
      v20 = *(_DWORD *)(a7 + 4);
      v21 = 0;
      v22 = 0LL;
      v33 = 0LL;
      while ( v11 < i )
      {
        LODWORD(a3) = v11;
        v23 = *(_QWORD *)(v42 + 24LL * v11 + 16) - v12;
        v39 = v23;
        while ( 1 )
        {
          v24 = *((_DWORD *)v19 + 3);
          v25 = v21 == v24;
          if ( v21 >= v24 )
            break;
          LODWORD(v10) = 2 * v21;
          v26 = *(_QWORD *)&v19[16 * v21 + 16] - v22;
          v27 = v23;
          if ( v26 < v23 )
            v27 = v26;
          if ( v27 && (*(_DWORD *)&v41[16 * v21 + 24] & 1) != 0 )
          {
            v28 = v20 - 1;
            if ( v20
              && (v36 = 3 * v28,
                  v35 = *(_QWORD *)(a7 + 24 * v28 + 32),
                  v10 = v12 + *(_QWORD *)(v42 + 24LL * v11),
                  *(_QWORD *)(a7 + 24 * v28 + 24) + v35 == v10) )
            {
              *(_QWORD *)(a7 + 8 * v36 + 32) = v27 + v35;
            }
            else
            {
              v29 = v38;
              if ( v20 >= (unsigned int)v38 )
              {
                *(_QWORD *)(a7 + 8) = v12 + *(_QWORD *)(v42 + 24LL * v11);
                *(_DWORD *)(a7 + 4) = v29;
                return (unsigned int)-2147483643;
              }
              v10 = 3LL * v20;
              *(_QWORD *)(a7 + 8 * v10 + 24) = v12 + *(_QWORD *)(v42 + 24LL * v11);
              *(_QWORD *)(a7 + 8 * v10 + 32) = v27;
              *(_DWORD *)(a7 + 8 * v10 + 16) = 0;
              ++v20;
            }
            v22 = v33;
          }
          v12 += v27;
          v23 -= v27;
          v39 = v23;
          if ( !v23 )
          {
            v22 += v27;
            v33 = v22;
            v12 = 0LL;
            v19 = v41;
            v25 = v21 == *((_DWORD *)v41 + 3);
            break;
          }
          v22 = 0LL;
          v33 = 0LL;
          ++v21;
          v19 = v41;
        }
        if ( v25 )
          break;
        ++v11;
      }
      *(_DWORD *)(a7 + 4) = v20;
      v37 = v12;
      v9 = v42;
      v8 = a4;
    }
LABEL_44:
    if ( v13 != -2147483643 && i >= v8 )
      return v13;
  }
  return (unsigned int)-1073741822;
}
