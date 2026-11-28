/*
 * XREFs of sub_180332400 @ 0x180332400
 * Callers:
 *     sub_180330D3C @ 0x180330D3C (sub_180330D3C.c)
 *     sub_180331F84 @ 0x180331F84 (sub_180331F84.c)
 *     sub_180335150 @ 0x180335150 (sub_180335150.c)
 *     sub_180335CFC @ 0x180335CFC (sub_180335CFC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803356D8 @ 0x1803356D8 (sub_1803356D8.c)
 */

__int64 __fastcall sub_180332400(__int64 a1, int a2, _DWORD *a3)
{
  unsigned int v4; // edi
  __int64 result; // rax
  int v8; // ebp

  v4 = 0;
  *a3 = 0;
  a3[1] = GetWindowTextLengthW(*(HWND *)(a1 + 352));
  if ( *(char *)(a1 + 704) < 0 )
    a3[1] -= lstrlenW(*(LPCWSTR *)(a1 + 640));
  result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 392) + 32LL))(*(_QWORD *)(a1 + 392));
  v8 = result;
  if ( (int)result > 0 )
  {
    while ( 1 )
    {
      result = sub_1803356D8(a1, v4);
      if ( (int)result >= a2 )
        break;
      ++v4;
      *a3 = result + 1;
      if ( (int)v4 >= v8 )
        return result;
    }
    a3[1] = result;
  }
  return result;
}
