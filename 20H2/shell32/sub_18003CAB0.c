/*
 * XREFs of sub_18003CAB0 @ 0x18003CAB0
 * Callers:
 *     sub_180032F10 @ 0x180032F10 (sub_180032F10.c)
 *     sub_180033328 @ 0x180033328 (sub_180033328.c)
 *     sub_18003B214 @ 0x18003B214 (sub_18003B214.c)
 *     sub_180062CC0 @ 0x180062CC0 (sub_180062CC0.c)
 *     sub_1800C1E9C @ 0x1800C1E9C (sub_1800C1E9C.c)
 *     sub_1800C88F8 @ 0x1800C88F8 (sub_1800C88F8.c)
 *     sub_180257B40 @ 0x180257B40 (sub_180257B40.c)
 *     sub_180287010 @ 0x180287010 (sub_180287010.c)
 *     sub_1803E7C3C @ 0x1803E7C3C (sub_1803E7C3C.c)
 *     sub_1804427C4 @ 0x1804427C4 (sub_1804427C4.c)
 *     sub_18050A0D0 @ 0x18050A0D0 (sub_18050A0D0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18003CB20 @ 0x18003CB20 (sub_18003CB20.c)
 */

__int64 __fastcall sub_18003CAB0(void *a1, LPWSTR *a2)
{
  signed int v3; // ebx
  LPWSTR *v4; // rdx
  HLOCAL v5; // rdi
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  hMem = a1;
  *a2 = 0LL;
  v3 = sub_18003CB20(a1, a2, 0LL, &hMem);
  if ( v3 >= 0 )
  {
    v4 = a2;
    v5 = hMem;
    if ( !ConvertSidToStringSidW(*(PSID *)hMem, v4) )
      v3 = sub_180036360();
    LocalFree(v5);
  }
  return (unsigned int)v3;
}
