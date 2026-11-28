/*
 * XREFs of sub_180095280 @ 0x180095280
 * Callers:
 *     sub_18009517C @ 0x18009517C (sub_18009517C.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180095454 @ 0x180095454 (sub_180095454.c)
 *     CreateEventW @ 0x1801130EA (CreateEventW.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180095280(char *pv, __int64 a2, void *a3, __int64 a4, int a5, __int64 a6)
{
  LSTATUS Key; // eax
  int v8; // ebx
  unsigned int *v9; // rsi
  HANDLE EventW; // rax
  PTP_WORK ThreadpoolWork; // rax
  PTP_WAIT ThreadpoolWait; // rax
  LPVOID ppv; // [rsp+70h] [rbp+18h] BYREF

  ppv = a3;
  *((_QWORD *)pv + 7) = sub_1804DD490;
  *((_QWORD *)pv + 9) = a6;
  *((_DWORD *)pv + 22) = 1;
  Key = RegCreateKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 0LL, 0, 0x20019u, 0LL, (PHKEY)pv + 4, 0LL);
  v8 = Key;
  if ( Key > 0 )
    v8 = (unsigned __int16)Key | 0x80070000;
  if ( v8 >= 0 )
  {
    v8 = SHStrDupW(L"Control Panel\\Desktop", (LPWSTR *)pv + 10);
    if ( v8 >= 0 )
    {
      v8 = CoCreateInstance(&stru_1805F7700, 0LL, 1u, &stru_1805F7710, &ppv);
      if ( v8 >= 0 )
      {
        v9 = (unsigned int *)(pv + 48);
        v8 = (*(__int64 (__fastcall **)(LPVOID, char *, void *, char *))(*(_QWORD *)ppv + 24LL))(
               ppv,
               pv,
               &unk_1806031B0,
               pv + 48);
        if ( v8 < 0 )
        {
LABEL_13:
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
          return (unsigned int)v8;
        }
        EventW = CreateEventW(0LL, 0, 0, 0LL);
        *((_QWORD *)pv + 3) = EventW;
        if ( !EventW )
          goto LABEL_15;
        v8 = sub_180095454(pv);
        if ( v8 < 0 )
          goto LABEL_16;
        ThreadpoolWork = CreateThreadpoolWork(pfnwk, pv, 0LL);
        *((_QWORD *)pv + 8) = ThreadpoolWork;
        if ( ThreadpoolWork
          && (ThreadpoolWait = CreateThreadpoolWait(sub_180565200, (PVOID)(int)*v9, 0LL),
              (*((_QWORD *)pv + 5) = ThreadpoolWait) != 0LL) )
        {
          _InterlockedIncrement((volatile signed __int32 *)pv + 4);
          SetThreadpoolWait(*((PTP_WAIT *)pv + 5), *((HANDLE *)pv + 3), 0LL);
        }
        else
        {
LABEL_15:
          v8 = sub_180036360();
        }
        if ( v8 >= 0 )
          goto LABEL_13;
LABEL_16:
        (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, *v9);
        *v9 = 0;
        goto LABEL_13;
      }
    }
  }
  return (unsigned int)v8;
}
