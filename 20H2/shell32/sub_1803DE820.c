/*
 * XREFs of sub_1803DE820 @ 0x1803DE820
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803DE774 @ 0x1803DE774 (sub_1803DE774.c)
 *     sub_1803E423C @ 0x1803E423C (sub_1803E423C.c)
 */

__int64 __fastcall sub_1803DE820(__int64 a1, HSTRING a2, _QWORD *a3)
{
  bool v6; // zf
  __int64 (*v7)(void); // rax
  int v8; // eax
  unsigned int v9; // ebx
  const WCHAR *StringRawBuffer; // rax

  *a3 = 0LL;
  v6 = (unsigned int)sub_1803DE774(a2) == 2;
  v7 = *(__int64 (**)(void))(**(_QWORD **)(a1 + 104) + 56LL);
  if ( !v6 )
  {
    v8 = v7();
    v9 = v8;
    if ( v8 == 1 )
    {
      v9 = 0;
      StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
      if ( !*(_QWORD *)(a1 + 152) && CompareStringOrdinal(StringRawBuffer, -1, L"System_ItemsGroup", -1, 1) != 2 )
        return v9;
    }
    else if ( v8 < 0 )
    {
      return v9;
    }
    return (unsigned int)sub_1803E423C(a1 - 48, a2, a3);
  }
  v9 = v7();
  if ( v9 == 1 )
    return 0;
  return v9;
}
