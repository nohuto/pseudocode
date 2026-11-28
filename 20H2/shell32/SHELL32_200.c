/*
 * XREFs of SHELL32_200 @ 0x180095E00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 *     sub_180095F34 @ 0x180095F34 (sub_180095F34.c)
 *     sub_180095FE4 @ 0x180095FE4 (sub_180095FE4.c)
 *     sub_1800CD7C8 @ 0x1800CD7C8 (sub_1800CD7C8.c)
 */

void *__fastcall SHELL32_200(__int64 a1)
{
  LPVOID v2; // rax
  void *v3; // r15
  DWORD v4; // r14d
  int v5; // eax
  HINSTANCE v6; // rsi
  int SystemMetrics; // ebp
  int v8; // edi
  int v9; // ebx
  int v10; // eax
  HWND v11; // rax

  v2 = sub_180040F50(0x2C0uLL);
  if ( v2 )
    v3 = (void *)sub_180095FE4(v2, a1);
  else
    v3 = 0LL;
  if ( v3 )
  {
    OleInitialize(0LL);
    sub_180095F34();
    v4 = 128;
    v5 = sub_1800CD7C8();
    v6 = hInstance;
    if ( v5 )
      v4 = 4194432;
    SystemMetrics = GetSystemMetrics(79);
    v8 = GetSystemMetrics(78);
    v9 = GetSystemMetrics(77);
    v10 = GetSystemMetrics(76);
    v11 = sub_18008B230(v4, L"Progman", L"Program Manager", 0x82000000, v10, v9, v8, SystemMetrics, 0LL, 0LL, v6, v3);
    IsWindow(v11);
  }
  return v3;
}
