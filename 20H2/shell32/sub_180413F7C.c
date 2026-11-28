/*
 * XREFs of sub_180413F7C @ 0x180413F7C
 * Callers:
 *     sub_1800F89B8 @ 0x1800F89B8 (sub_1800F89B8.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180414158 @ 0x180414158 (sub_180414158.c)
 *     sub_180523100 @ 0x180523100 (sub_180523100.c)
 */

__int64 __fastcall sub_180413F7C(
        IUnknown *punk,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        _QWORD *a8)
{
  HLOCAL v8; // rdi
  int v9; // esi
  int v10; // ebx
  int v12; // eax
  HLOCAL hMem; // [rsp+40h] [rbp-30h] BYREF
  IUnknown *ppunk; // [rsp+48h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-20h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+58h] [rbp-18h] BYREF

  v8 = 0LL;
  v9 = 0;
  hMem = 0LL;
  v10 = 0;
  LODWORD(ppunk) = 0;
  *a8 = 0LL;
  if ( !a2 )
  {
LABEL_4:
    ppunk = 0LL;
    if ( v9 )
    {
      v10 = CoCreateInstance(&stru_180603C20, 0LL, 1u, &stru_180624508, &hMem);
      if ( v10 < 0 )
      {
LABEL_13:
        sub_180071A98((__int64 *)&ppunk);
        goto LABEL_14;
      }
      v10 = sub_180523100((_DWORD)v8, v9, (_DWORD)punk, (_DWORD)hMem, 1);
      (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
    }
    else
    {
      IUnknown_Set(&ppunk, punk);
    }
    if ( v10 >= 0 )
    {
      GetLocalTime(&SystemTime);
      v10 = CoCreateInstance(&stru_180603C20, 0LL, 1u, &stru_180624508, &ppv);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(LPVOID, IUnknown *, __int64, _SYSTEMTIME *, HLOCAL *))(*(_QWORD *)ppv + 48LL))(
                ppv,
                ppunk,
                128LL,
                &SystemTime,
                &hMem);
        if ( v10 >= 0 )
        {
          v10 = (**(__int64 (__fastcall ***)(HLOCAL, const IID *, _QWORD *))hMem)(hMem, &stru_1805FABD0, a8);
          (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    goto LABEL_13;
  }
  v12 = sub_180414158(a2, &hMem, &ppunk);
  v8 = hMem;
  v10 = v12;
  if ( v12 >= 0 )
  {
    v9 = (int)ppunk;
    goto LABEL_4;
  }
LABEL_14:
  LocalFree(v8);
  return (unsigned int)v10;
}
