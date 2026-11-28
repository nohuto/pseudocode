/*
 * XREFs of sub_180562B88 @ 0x180562B88
 * Callers:
 *     sub_180562DF4 @ 0x180562DF4 (sub_180562DF4.c)
 * Callees:
 *     sub_1800568F0 @ 0x1800568F0 (sub_1800568F0.c)
 *     sub_1800969AC @ 0x1800969AC (sub_1800969AC.c)
 *     sub_18027D6EC @ 0x18027D6EC (sub_18027D6EC.c)
 *     sub_180510A54 @ 0x180510A54 (sub_180510A54.c)
 *     sub_180562CE8 @ 0x180562CE8 (sub_180562CE8.c)
 *     sub_180562D5C @ 0x180562D5C (sub_180562D5C.c)
 *     sub_1805631A0 @ 0x1805631A0 (sub_1805631A0.c)
 */

__int64 __fastcall sub_180562B88(const WCHAR *a1, char a2, void *a3)
{
  int v5; // edi
  wchar_t *v6; // rax
  __int64 v7; // rcx
  HANDLE v8; // rcx
  __int64 v9; // rcx
  wchar_t *v10; // rbx
  DWORD ProcessId; // eax
  __int64 v12; // rcx
  wchar_t *v13; // rax
  __int64 v14; // rcx
  int v16; // [rsp+20h] [rbp-30h]
  int v17; // [rsp+28h] [rbp-28h]
  int v18; // [rsp+30h] [rbp-20h]
  LPVOID v19; // [rsp+40h] [rbp-10h] BYREF
  HANDLE hProcess; // [rsp+80h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+38h] BYREF

  hProcess = a3;
  v5 = sub_1800568F0(a1, 0, (LPWSTR *)&pv, 0LL, (LPWSTR *)&v19);
  if ( v5 >= 0 )
  {
    if ( (qword_1806DA480 & 0x4000) != 0 )
    {
      v6 = sub_18027D6EC(a1);
      sub_180510A54(v7, &stru_1806220F0, v6);
    }
    v5 = sub_1805631A0((LPCWSTR)pv, v16, v17, v18, (__int64)&hProcess);
    if ( v5 < 0 || (v8 = hProcess) == 0LL )
    {
      if ( (qword_1806DA480 & 0x4000) != 0 )
      {
        v13 = sub_18027D6EC(a1);
        sub_180562D5C(v14, &unk_1806224E0, 0LL, v13);
      }
      goto LABEL_16;
    }
    if ( (a2 & 2) != 0 )
    {
      SetPriorityClass(hProcess, 0x80u);
      sub_1800969AC(v9, (__int64)hProcess, 0xFFFFFFFF);
    }
    else
    {
      if ( (a2 & 0x40) == 0 )
      {
LABEL_11:
        if ( (qword_1806DA480 & 0x4000) != 0 )
        {
          v10 = sub_18027D6EC(a1);
          ProcessId = GetProcessId(hProcess);
          sub_180562D5C(v12, &unk_1806224E0, ProcessId, v10);
          v8 = hProcess;
        }
        CloseHandle(v8);
LABEL_16:
        CoTaskMemFree(pv);
        CoTaskMemFree(v19);
        return (unsigned int)v5;
      }
      sub_180562CE8(hProcess, hProcess);
    }
    v8 = hProcess;
    goto LABEL_11;
  }
  return (unsigned int)v5;
}
