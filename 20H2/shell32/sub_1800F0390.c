/*
 * XREFs of sub_1800F0390 @ 0x1800F0390
 * Callers:
 *     sub_18027A2F0 @ 0x18027A2F0 (sub_18027A2F0.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     sub_1800F05D0 @ 0x1800F05D0 (sub_1800F05D0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F0390(__int64 a1, HWND a2, int *a3, _QWORD *a4)
{
  int Instance; // ebx
  HACCEL AcceleratorsW; // rax
  HACCEL v10; // r14
  int v11; // eax
  __int64 v12; // rcx
  LPACCEL *v13; // rdi
  SIZE_T v14; // rax
  unsigned __int64 v15; // kr00_8
  unsigned __int16 v17; // r8
  LPVOID *ppv; // [rsp+20h] [rbp-89h]
  __int128 v19; // [rsp+60h] [rbp-49h] BYREF
  WNDCLASSW WndClass; // [rsp+70h] [rbp-39h] BYREF

  Instance = -2147418113;
  if ( *(_QWORD *)(a1 + 240) )
    return (unsigned int)Instance;
  if ( (*(_BYTE *)(a1 + 256) & 0x10) == 0 )
  {
    memset(&WndClass, 0, sizeof(WndClass));
    WndClass.cbWndExtra = 8;
    WndClass.lpfnWndProc = (WNDPROC)sub_1800A92E0;
    WndClass.hInstance = hInstance;
    WndClass.lpszClassName = L"ExplorerBrowserControl";
    WndClass.hbrBackground = (HBRUSH)6;
    RegisterClassW(&WndClass);
    if ( !*(_QWORD *)(a1 + 448) )
    {
      Instance = sub_180019B04(
                   hInstance,
                   29443LL,
                   v17,
                   (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_180024990,
                   ppv,
                   (char *)(a1 + 448));
      if ( Instance < 0 )
        return (unsigned int)Instance;
    }
    *(_QWORD *)(a1 + 248) = sub_18008B230(
                              0x10000u,
                              L"ExplorerBrowserControl",
                              *(LPCWSTR *)(a1 + 448),
                              ~(*(_DWORD *)(a1 + 256) << 17) & 0x800000 | 0x56000000u,
                              *a3,
                              a3[1],
                              a3[2] - *a3,
                              a3[3] - a3[1],
                              a2,
                              0LL,
                              hInstance,
                              (LPVOID)((a1 + 216) & -(__int64)(a1 != 32)));
  }
  *(_QWORD *)(a1 + 240) = a2;
  if ( !a2 )
  {
    Instance = -2147024809;
LABEL_22:
    *(_QWORD *)(a1 + 240) = 0LL;
    return (unsigned int)Instance;
  }
  Instance = 0;
  AcceleratorsW = LoadAcceleratorsW(hInstance, (LPCWSTR)4);
  v10 = AcceleratorsW;
  if ( !AcceleratorsW )
  {
    Instance = -2147467259;
    goto LABEL_12;
  }
  v11 = CopyAcceleratorTableW(AcceleratorsW, 0LL, 0);
  *(_DWORD *)(a1 + 472) = v11;
  if ( v11 > 0 )
  {
    v12 = v11;
    v13 = (LPACCEL *)(a1 + 464);
    *(_QWORD *)(a1 + 464) = 0LL;
    v15 = v11;
    v14 = 6LL * v11;
    if ( is_mul_ok(v15, 6uLL) )
    {
      Instance = sub_1800A6D5C(v12, 64, v14, (_QWORD *)(a1 + 464));
      if ( Instance >= 0 )
      {
        if ( CopyAcceleratorTableW(v10, *v13, *(_DWORD *)(a1 + 472)) != *(_DWORD *)(a1 + 472) )
          Instance = -2147467259;
        if ( Instance >= 0 )
          goto LABEL_11;
      }
    }
    else
    {
      Instance = -2147024362;
    }
    LocalFree(*v13);
    *v13 = 0LL;
    *(_DWORD *)(a1 + 472) = 0;
  }
LABEL_11:
  DestroyAcceleratorTable(v10);
LABEL_12:
  if ( Instance < 0 )
    goto LABEL_22;
  if ( a3 )
  {
    v19 = *(_OWORD *)a3;
    Instance = sub_1800F05D0(a1, 0LL, &v19);
  }
  if ( Instance < 0 )
    goto LABEL_22;
  if ( a4 )
  {
    *(_QWORD *)(a1 + 560) = *a4;
    *(_DWORD *)(a1 + 576) = 1;
    *(_DWORD *)(a1 + 612) = 1;
  }
  Instance = CoCreateInstance(&stru_1805FDB68, 0LL, 1u, &stru_1805F7720, (LPVOID *)(a1 + 1168));
  if ( Instance < 0 )
    goto LABEL_22;
  Instance = (***(__int64 (__fastcall ****)(_QWORD, void *, __int128 *))(a1 + 1168))(
               *(_QWORD *)(a1 + 1168),
               &unk_1805FDB58,
               &v19);
  if ( Instance < 0 )
    goto LABEL_22;
  Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)v19 + 24LL))(
               v19,
               0LL,
               0LL,
               (a1 - 16) & -(__int64)(a1 != 32));
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v19 + 16LL))(v19);
  if ( Instance < 0 )
    goto LABEL_22;
  return (unsigned int)Instance;
}
