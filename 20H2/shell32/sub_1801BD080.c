/*
 * XREFs of sub_1801BD080 @ 0x1801BD080
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1801BCEC0 @ 0x1801BCEC0 (sub_1801BCEC0.c)
 *     sub_1801BD1F8 @ 0x1801BD1F8 (sub_1801BD1F8.c)
 *     sub_1801BD2DC @ 0x1801BD2DC (sub_1801BD2DC.c)
 */

__int64 __fastcall sub_1801BD080(char *a1)
{
  __int64 CurrentThreadId; // rdi
  int v3; // ebx
  HANDLE EventW; // r14
  __int64 v5; // r8
  HANDLE hObject; // [rsp+28h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-51h] BYREF
  ULONG v9[4]; // [rsp+38h] [rbp-49h] BYREF
  char v10[112]; // [rsp+48h] [rbp-39h] BYREF

  CurrentThreadId = GetCurrentThreadId();
  v3 = sub_180056860(a1, 56LL, (const char *)L"Local\\{e32f11df-da80-4dbe-be1b-0ad139818de5}.%08x", CurrentThreadId);
  if ( v3 >= 0 )
  {
    EventW = CreateEventW(0LL, 1, 0, (LPCWSTR)a1);
    if ( EventW )
    {
      v3 = sub_180056860(
             v10,
             56LL,
             (const char *)L"Local\\{4ddb9f3f-700c-4bd6-9fc0-eaf85c01d25b}.%08x",
             (unsigned int)CurrentThreadId);
      if ( v3 >= 0 )
      {
        v3 = sub_1801BD1F8(v10, a1, v5, &hObject);
        if ( v3 >= 0 )
        {
          do
          {
            v3 = sub_1801BCEC0(v3, (__int64)(a1 + 112), &pv, v9);
            if ( v3 >= 0 )
            {
              v3 = sub_1801BD2DC(EventW);
              memset(pv, 0, v9[0]);
              CoTaskMemFree(pv);
              if ( v3 >= 0 )
                break;
            }
          }
          while ( v3 != -2147023673 );
          CloseHandle(hObject);
        }
      }
      CloseHandle(EventW);
    }
    else
    {
      v3 = sub_180036360();
    }
  }
  sub_180111ECC(a1);
  return (unsigned int)v3;
}
