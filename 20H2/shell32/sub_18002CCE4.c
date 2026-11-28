/*
 * XREFs of sub_18002CCE4 @ 0x18002CCE4
 * Callers:
 *     sub_18002C45C @ 0x18002C45C (sub_18002C45C.c)
 *     sub_18002CC54 @ 0x18002CC54 (sub_18002CC54.c)
 *     sub_1802EF6E0 @ 0x1802EF6E0 (sub_1802EF6E0.c)
 *     sub_1803C1620 @ 0x1803C1620 (sub_1803C1620.c)
 *     sub_1803C18C0 @ 0x1803C18C0 (sub_1803C18C0.c)
 * Callees:
 *     sub_18001B2F0 @ 0x18001B2F0 (sub_18001B2F0.c)
 */

void __fastcall sub_18002CCE4(__int64 *a1, __int64 a2)
{
  __int64 v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    sub_18001B2F0(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
