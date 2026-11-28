/*
 * XREFs of UrlpInitializeContext @ 0x1C0235EC0
 * Callers:
 *     RtlCanonicalizeUrl @ 0x1C023518C (RtlCanonicalizeUrl.c)
 *     UrlpTransferString @ 0x1C0236440 (UrlpTransferString.c)
 * Callees:
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall UrlpInitializeContext(
        __int64 a1,
        unsigned __int16 a2,
        char a3,
        char a4,
        int a5,
        unsigned __int16 *a6)
{
  int v10; // edx
  int v11; // eax
  __int16 v12; // di
  int v13; // ecx
  unsigned __int16 v14; // kr00_2
  unsigned int v15; // edx
  SIZE_T v16; // rdx
  PVOID PoolWithTag; // rax

  memset(a6, 0, 0x38uLL);
  v10 = *((_DWORD *)a6 + 6);
  *(_BYTE *)a6 = 1;
  if ( (a3 & 1) != 0 )
  {
    v10 |= 2u;
    *((_DWORD *)a6 + 6) = v10;
  }
  if ( (a3 & 4) != 0 )
  {
    v10 |= 4u;
    *((_DWORD *)a6 + 6) = v10;
  }
  if ( (a3 & 8) != 0 )
  {
    v10 |= 8u;
    *((_DWORD *)a6 + 6) = v10;
  }
  if ( (a3 & 0x10) != 0 )
  {
    v10 |= 0x10u;
    *((_DWORD *)a6 + 6) = v10;
  }
  if ( (a3 & 0x20) != 0 )
  {
    v10 |= 0x20u;
    *((_DWORD *)a6 + 6) = v10;
  }
  if ( (a3 & 0x40) != 0 )
  {
    v10 |= 0x40u;
    *((_DWORD *)a6 + 6) = v10;
  }
  if ( a3 < 0 )
  {
    v10 |= 0x80u;
    *((_DWORD *)a6 + 6) = v10;
  }
  *((_DWORD *)a6 + 7) = 0;
  if ( (v10 & 0x20) != 0 )
  {
    *((_DWORD *)a6 + 7) = 1;
  }
  else if ( (v10 & 4) != 0 )
  {
    *((_DWORD *)a6 + 7) = 2;
  }
  else
  {
    v11 = 0;
    if ( (v10 & 0x10) != 0 )
      v11 = 3;
    *((_DWORD *)a6 + 7) = v11;
  }
  *((_QWORD *)a6 + 1) = a1;
  *((_QWORD *)a6 + 2) = a1 + a2;
  if ( (v10 & 0x1C) != 0 )
  {
    v13 = a2;
    v14 = a2;
    v12 = 0x7FFF;
    v15 = v14 / 3u;
    if ( v15 < 0x40 )
      v15 = 64;
    if ( (v13 + v15) >> 1 < 0x7FFF )
      v12 = (v13 + v15) >> 1;
  }
  else
  {
    v12 = (a2 >> 1) + 2;
  }
  a6[25] = v12;
  v16 = 2LL * a6[25];
  a6[24] = 0;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, v16, 0x72555145u);
  *((_QWORD *)a6 + 5) = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  if ( a4 )
    *((_DWORD *)a6 + 6) |= 0x200u;
  return 0LL;
}
