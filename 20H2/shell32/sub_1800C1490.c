/*
 * XREFs of sub_1800C1490 @ 0x1800C1490
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800C1490(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  HRESULT Instance; // edi
  __int64 v6; // r8
  IUnknown *v7; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  DWORD CurrentProcessId; // eax
  int v10; // ebx
  int v12; // [rsp+40h] [rbp-28h] BYREF
  IUnknown *pProxy[2]; // [rsp+48h] [rbp-20h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &unk_180621F00, a3, 1LL, pProxy);
  Instance = CoInitializeEx(0LL, 4u);
  if ( Instance >= 0 )
  {
    pProxy[0] = 0LL;
    Instance = CoCreateInstance(&stru_1805FC470, 0LL, 0x4004u, &stru_1805FC480, (LPVOID *)pProxy);
    if ( Instance >= 0 )
    {
      Instance = CoSetProxyBlanket(pProxy[0], 0xFFFFFFFF, 0, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 3u, 3u, 0LL, 0);
      if ( Instance >= 0 )
      {
        v7 = pProxy[0];
        QueryInterface = pProxy[0]->lpVtbl[2].QueryInterface;
        CurrentProcessId = GetCurrentProcessId();
        Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, __int64 (__fastcall *)(LPVOID), int *))QueryInterface)(
                     v7,
                     CurrentProcessId,
                     a1,
                     sub_1801067A0,
                     &v12);
        if ( Instance >= 0 )
        {
          v10 = v12;
          *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 256) = v10;
        }
      }
    }
    sub_1800E2310(pProxy);
    CoUninitialize();
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &unk_180621BC0, v6, 1LL, pProxy);
  return (unsigned int)Instance;
}
