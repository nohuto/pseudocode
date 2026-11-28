/*
 * XREFs of USBPORTSVC_ReadWriteConfigSpace @ 0x1C0025850
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0027690 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0027A00 (memset.c)
 */

__int64 __fastcall USBPORTSVC_ReadWriteConfigSpace(__int64 a1, char a2, void *a3, unsigned int a4, unsigned int Size)
{
  ULONG_PTR v7; // rbx
  int v8; // eax
  unsigned int v9; // ecx

  if ( *(_DWORD *)(a1 - 7168) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a1 - 7168, 0x4F444648uLL, 0LL);
  v7 = *(_QWORD *)(*(_QWORD *)(a1 - 7168 + 16) + 64LL);
  if ( *(_DWORD *)v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x4F444648uLL, 0LL);
  if ( *(_WORD *)(v7 + 1376) == 64 )
  {
    if ( a2 )
    {
      memset(a3, 0, Size);
      v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, _QWORD, unsigned int))(v7 + 1432))(
             *(_QWORD *)(v7 + 1384),
             0LL,
             a3,
             a4,
             Size);
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, _QWORD, unsigned int))(v7 + 1424))(
             *(_QWORD *)(v7 + 1384),
             0LL,
             a3,
             a4,
             Size);
    }
    v9 = Size != v8 ? 0xC0000001 : 0;
  }
  else
  {
    v9 = -1073741823;
  }
  return v9 != 0 ? 8 : 0;
}
