/*
 * XREFs of sub_18043C388 @ 0x18043C388
 * Callers:
 *     sub_18043C524 @ 0x18043C524 (sub_18043C524.c)
 * Callees:
 *     sub_180213B28 @ 0x180213B28 (sub_180213B28.c)
 *     sub_18021463C @ 0x18021463C (sub_18021463C.c)
 */

__int64 (__fastcall **__fastcall sub_18043C388(__int64 a1))()
{
  __int64 i; // rsi
  __int64 v3; // rcx
  __int64 (__fastcall **result)(); // rax

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 440); i = (unsigned int)(i + 1) )
  {
    LocalFree(**(HLOCAL **)(*(_QWORD *)(a1 + 432) + 8 * i));
    CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(a1 + 432) + 8 * i));
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 432));
  v3 = *(_QWORD *)(a1 + 424);
  if ( v3 )
  {
    sub_18021463C(v3);
    sub_180213B28(*(volatile signed __int32 **)(a1 + 424));
  }
  result = off_1805A6CD0;
  *(_QWORD *)(a1 + 392) = off_1805A6CD0;
  return result;
}
