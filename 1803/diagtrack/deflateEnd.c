/*
 * XREFs of deflateEnd @ 0x1801887AC
 * Callers:
 *     ??1DeflateStream@@QEAA@XZ @ 0x18003D434 (--1DeflateStream@@QEAA@XZ.c)
 *     deflateInit2_ @ 0x18018889C (deflateInit2_.c)
 *     ZippFileWriterWriteCompressedData @ 0x1801F5F28 (ZippFileWriterWriteCompressedData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall deflateEnd(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // edi
  __int64 result; // rax

  if ( !a1 )
    return 4294967294LL;
  v2 = *(_QWORD *)(a1 + 40);
  if ( !v2 )
    return 4294967294LL;
  v3 = *(_DWORD *)(v2 + 8);
  if ( v3 != 42 && v3 != 113 && v3 != 666 )
    return 4294967294LL;
  if ( *(_QWORD *)(v2 + 16) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 56))(*(_QWORD *)(a1 + 64), *(_QWORD *)(v2 + 16));
    v2 = *(_QWORD *)(a1 + 40);
  }
  if ( *(_QWORD *)(v2 + 96) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 56))(*(_QWORD *)(a1 + 64), *(_QWORD *)(v2 + 96));
    v2 = *(_QWORD *)(a1 + 40);
  }
  if ( *(_QWORD *)(v2 + 88) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 56))(*(_QWORD *)(a1 + 64), *(_QWORD *)(v2 + 88));
    v2 = *(_QWORD *)(a1 + 40);
  }
  if ( *(_QWORD *)(v2 + 72) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 56))(*(_QWORD *)(a1 + 64), *(_QWORD *)(v2 + 72));
    v2 = *(_QWORD *)(a1 + 40);
  }
  (*(void (__fastcall **)(_QWORD, __int64))(a1 + 56))(*(_QWORD *)(a1 + 64), v2);
  *(_QWORD *)(a1 + 40) = 0LL;
  result = 4294967293LL;
  if ( v3 != 113 )
    return 0LL;
  return result;
}
