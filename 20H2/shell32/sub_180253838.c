/*
 * XREFs of sub_180253838 @ 0x180253838
 * Callers:
 *     sub_18025070C @ 0x18025070C (sub_18025070C.c)
 *     sub_180250D90 @ 0x180250D90 (sub_180250D90.c)
 *     sub_1802510F0 @ 0x1802510F0 (sub_1802510F0.c)
 *     sub_180251170 @ 0x180251170 (sub_180251170.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180250868 @ 0x180250868 (sub_180250868.c)
 *     sub_180250B48 @ 0x180250B48 (sub_180250B48.c)
 *     sub_180253994 @ 0x180253994 (sub_180253994.c)
 *     sub_180253A60 @ 0x180253A60 (sub_180253A60.c)
 *     sub_180253A94 @ 0x180253A94 (sub_180253A94.c)
 */

__int64 __fastcall sub_180253838(__int64 a1)
{
  LPARAM v2; // rcx
  void *v3; // rcx
  HDC v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  __int16 v7; // ax
  __int16 v8; // ax
  __int64 result; // rax

  *(_BYTE *)(a1 + 1260) = 1;
  sub_180253994(a1);
  v2 = *(_QWORD *)(a1 + 48);
  if ( v2 )
  {
    sub_180250868(v2, 0);
    SendMessageW(*(HWND *)(a1 + 48), 0x401u, 0LL, 0LL);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  v3 = *(void **)(a1 + 88);
  if ( v3 )
  {
    DeleteObject(v3);
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  v4 = *(HDC *)(a1 + 120);
  if ( v4 )
  {
    DeleteDC(v4);
    *(_QWORD *)(a1 + 120) = 0LL;
  }
  v5 = *(void **)(a1 + 128);
  if ( v5 )
  {
    DeleteObject(v5);
    *(_QWORD *)(a1 + 128) = 0LL;
  }
  v6 = *(void **)(a1 + 176);
  if ( v6 )
  {
    CloseThemeData(v6);
    *(_QWORD *)(a1 + 176) = 0LL;
  }
  *(_OWORD *)(a1 + 72) = 0LL;
  *(_OWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( *(_QWORD *)(a1 + 160) )
  {
    v7 = sub_180253A60();
    sub_180250B48(*(__int64 **)(a1 + 160), v7, 0);
    v8 = sub_180253A94();
    sub_180250B48(*(__int64 **)(a1 + 160), v8, 0);
  }
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_DWORD *)(a1 + 200) = 0;
  *(_DWORD *)(a1 + 168) = 0;
  *(_QWORD *)(a1 + 152) = 0LL;
  memset((void *)(a1 + 208), 0, 0x414uLL);
  *(_DWORD *)(a1 + 1252) = 0;
  result = sub_1800444F8((__int64 *)(a1 + 32));
  *(_BYTE *)(a1 + 1260) = 0;
  return result;
}
