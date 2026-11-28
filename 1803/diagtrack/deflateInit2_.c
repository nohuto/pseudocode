/*
 * XREFs of deflateInit2_ @ 0x18018889C
 * Callers:
 *     ??0DeflateStream@@QEAA@XZ @ 0x18005E254 (--0DeflateStream@@QEAA@XZ.c)
 *     ZippFileWriterWriteCompressedData @ 0x1801F5F28 (ZippFileWriterWriteCompressedData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     deflateEnd @ 0x1801887AC (deflateEnd.c)
 *     deflateReset @ 0x180188A78 (deflateReset.c)
 */

__int64 __fastcall deflateInit2_(_QWORD *a1, unsigned int a2)
{
  __int64 (__fastcall *v3)(); // rax
  unsigned int v4; // esi
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdx
  unsigned __int64 v14; // rax
  bool v15; // zf

  if ( !a1 )
    return 4294967294LL;
  a1[4] = 0LL;
  v3 = (__int64 (__fastcall *)())a1[6];
  if ( !v3 )
  {
    a1[8] = 0LL;
    v3 = zcalloc;
    a1[6] = zcalloc;
  }
  if ( !a1[7] )
    a1[7] = &zcfree;
  v4 = 6;
  if ( a2 != -1 )
    v4 = a2;
  if ( v4 > 9 )
    return 4294967294LL;
  v5 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))v3)(a1[8], 1LL, 5904LL);
  v6 = v5;
  if ( !v5 )
    return 4294967292LL;
  *(_DWORD *)(v5 + 8) = 42;
  a1[5] = v5;
  *(_QWORD *)v5 = a1;
  *(_DWORD *)(v5 + 44) = 1;
  *(_DWORD *)(v5 + 60) = 15;
  *(_DWORD *)(v5 + 56) = 0x8000;
  *(_DWORD *)(v5 + 112) = 15;
  *(_DWORD *)(v5 + 64) = 0x7FFF;
  *(_DWORD *)(v5 + 116) = 0x7FFF;
  *(_DWORD *)(v5 + 108) = 0x8000;
  *(_DWORD *)(v5 + 120) = 5;
  v8 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))a1[6])(a1[8], 0x8000LL, 2LL);
  v9 = *(unsigned int *)(v6 + 56);
  *(_QWORD *)(v6 + 72) = v8;
  if ( (unsigned int)v9 <= 0x7FFFFFFF )
    v10 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))a1[6])(a1[8], v9, 2LL);
  else
    v10 = 0LL;
  v11 = *(unsigned int *)(v6 + 108);
  *(_QWORD *)(v6 + 88) = v10;
  if ( (unsigned int)v11 <= 0x7FFFFFFF )
    v12 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))a1[6])(a1[8], v11, 2LL);
  else
    v12 = 0LL;
  *(_QWORD *)(v6 + 96) = v12;
  *(_DWORD *)(v6 + 5864) = 0x4000;
  v13 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))a1[6])(a1[8], 0x4000LL, 4LL);
  *(_QWORD *)(v6 + 16) = v13;
  v14 = *(unsigned int *)(v6 + 5864);
  v15 = *(_QWORD *)(v6 + 72) == 0LL;
  *(_DWORD *)(v6 + 24) = 4 * *(_DWORD *)(v6 + 5864);
  if ( v15 || !*(_QWORD *)(v6 + 88) || !*(_QWORD *)(v6 + 96) || !v13 )
  {
    a1[4] = "insufficient memory";
    deflateEnd((__int64)a1);
    return 4294967292LL;
  }
  *(_DWORD *)(v6 + 168) = 0;
  *(_DWORD *)(v6 + 164) = v4;
  *(_BYTE *)(v6 + 49) = 8;
  *(_QWORD *)(v6 + 5872) = v13 + 2 * (v14 >> 1);
  *(_QWORD *)(v6 + 5856) = v13 + 2LL * (unsigned int)v14 + (unsigned int)v14;
  return deflateReset(a1);
}
