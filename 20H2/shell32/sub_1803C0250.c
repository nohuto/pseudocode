/*
 * XREFs of sub_1803C0250 @ 0x1803C0250
 * Callers:
 *     sub_1803C1104 @ 0x1803C1104 (sub_1803C1104.c)
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802306DC @ 0x1802306DC (sub_1802306DC.c)
 *     sub_1803C0500 @ 0x1803C0500 (sub_1803C0500.c)
 */

HRESULT __fastcall sub_1803C0250(__int64 a1, IUnknown *a2, int a3)
{
  _DWORD *v6; // rax
  int v7; // eax
  int v8; // edi
  HRESULT result; // eax
  HWND v10; // rcx
  LPSTREAM ppStm; // [rsp+40h] [rbp-40h] BYREF
  WPARAM wParam; // [rsp+48h] [rbp-38h] BYREF
  int v13; // [rsp+50h] [rbp-30h]
  int *v14; // [rsp+58h] [rbp-28h]
  int v15; // [rsp+60h] [rbp-20h] BYREF
  ULONG_PTR dwResult; // [rsp+68h] [rbp-18h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  if ( *(_QWORD *)(a1 + 80) || (v6 = sub_180069C30(16, 10), (*(_QWORD *)(a1 + 80) = v6) != 0LL) )
    v7 = 0;
  else
    v7 = -2147024882;
  v15 = v7;
  v8 = sub_1803C0500(a1, a2);
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  result = v15;
  if ( v15 >= 0 && !v8 )
  {
    result = CoMarshalInterThreadInterfaceInStream(&stru_180601CD0, a2, &ppStm);
    v15 = result;
    if ( result >= 0 )
    {
      v10 = *(HWND *)(a1 + 24);
      wParam = (WPARAM)ppStm;
      v13 = a3;
      v14 = &v15;
      if ( !SendMessageTimeoutW(v10, 0x402u, (WPARAM)&wParam, 0LL, 0x19u, 0xEA60u, &dwResult) )
        sub_1802306DC(&ppStm);
      return v15;
    }
  }
  return result;
}
