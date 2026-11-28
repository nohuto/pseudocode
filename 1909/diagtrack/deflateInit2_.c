/*
 * XREFs of deflateInit2_ @ 0x1801EA1AC
 * Callers:
 *     ??0DeflateStream@@QEAA@XZ @ 0x180076200 (--0DeflateStream@@QEAA@XZ.c)
 *     ZippFileWriterWriteCompressedData @ 0x180290140 (ZippFileWriterWriteCompressedData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     deflateEnd @ 0x1801EA108 (deflateEnd.c)
 *     deflateReset @ 0x1801EA334 (deflateReset.c)
 */

__int64 __fastcall deflateInit2_(_QWORD *a1, unsigned int a2)
{
  __int64 (__fastcall *v3)(); // rax
  unsigned int v4; // esi
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rax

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
    a1[7] = zcfree;
  v4 = 6;
  if ( a2 != -1 )
    v4 = a2;
  if ( v4 > 9 )
    return 4294967294LL;
  v5 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))v3)(a1[8], 1LL, 5920LL);
  v6 = v5;
  if ( !v5 )
    return 4294967292LL;
  a1[5] = v5;
  *(_DWORD *)(v5 + 44) = 0;
  *(_QWORD *)(v5 + 48) = 0LL;
  *(_DWORD *)(v5 + 72) = 15;
  *(_QWORD *)v5 = a1;
  *(_DWORD *)(v5 + 68) = 0x8000;
  *(_DWORD *)(v5 + 120) = 15;
  *(_DWORD *)(v5 + 76) = 0x7FFF;
  *(_DWORD *)(v5 + 124) = 0x7FFF;
  *(_DWORD *)(v5 + 116) = 0x8000;
  *(_DWORD *)(v5 + 128) = 5;
  *(_DWORD *)(v5 + 5872) = 0x4000;
  *(_DWORD *)(v5 + 24) = 0x10000;
  v8 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))a1[6])(a1[8], 409600LL, 1LL);
  *(_QWORD *)(v6 + 16) = v8;
  if ( !v8 )
  {
    *(_DWORD *)(v6 + 8) = 666;
    a1[4] = "insufficient memory";
    deflateEnd((__int64)a1);
    return 4294967292LL;
  }
  v9 = *(unsigned int *)(v6 + 5872);
  v10 = *(unsigned int *)(v6 + 68);
  *(_DWORD *)(v6 + 176) = 0;
  *(_DWORD *)(v6 + 172) = v4;
  *(_BYTE *)(v6 + 60) = 8;
  *(_QWORD *)(v6 + 5880) = v8 + 2 * v9;
  *(_QWORD *)(v6 + 5864) = v8 + 4 * v9;
  v11 = v9 + v8 + 4 * v9;
  v12 = v11 + (unsigned int)(2 * v10);
  *(_QWORD *)(v6 + 80) = v11;
  *(_QWORD *)(v6 + 96) = v12;
  *(_QWORD *)(v6 + 104) = v12 + 4 * v10;
  return deflateReset(a1);
}
