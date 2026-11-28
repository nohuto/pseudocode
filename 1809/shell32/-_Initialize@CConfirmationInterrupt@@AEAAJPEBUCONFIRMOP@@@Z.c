/*
 * XREFs of ?_Initialize@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x1803B9C30
 * Callers:
 *     ?s_CreateInstance@CConfirmationInterrupt@@SAJPEBUCONFIRMOP@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BB960 (-s_CreateInstance@CConfirmationInterrupt@@SAJPEBUCONFIRMOP@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800B7914 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_InitializeFromInterruptInfo@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x1803B9EC0 (-_InitializeFromInterruptInfo@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z.c)
 *     ?_InitializeSpecialCases@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x1803B9F94 (-_InitializeSpecialCases@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z.c)
 */

__int64 __fastcall CConfirmationInterrupt::_Initialize(CConfirmationInterrupt *this, const struct CONFIRMOP *a2)
{
  int v4; // ebx
  char v5; // r8
  _DWORD *v6; // rcx
  unsigned int v7; // edx
  struct IUnknown *v8; // rdx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v14; // [rsp+20h] [rbp-38h] BYREF
  __int64 v15; // [rsp+28h] [rbp-30h] BYREF

  v4 = CConfirmationInterrupt::_InitializeFromInterruptInfo(this, a2);
  if ( v4 >= 0 || (v4 = CConfirmationInterrupt::_InitializeSpecialCases(this, a2), v4 >= 0) )
  {
    v5 = 0;
    v6 = &unk_18060CBF4;
    v7 = 0;
    *(_OWORD *)((char *)this + 20) = *(_OWORD *)((char *)a2 + 12);
    do
    {
      if ( v5 )
        break;
      if ( *(v6 - 1) == *((_DWORD *)this + 9) )
      {
        v5 = 1;
        *((_DWORD *)this + 10) = *v6;
      }
      ++v7;
      v6 += 2;
    }
    while ( v7 < 0xA );
    if ( (*(_BYTE *)a2 & 8) != 0 )
      *((_DWORD *)this + 9) |= 0x100u;
    *((_DWORD *)this + 14) = *((_DWORD *)a2 + 9);
    v8 = (struct IUnknown *)*((_QWORD *)a2 + 5);
    if ( *((_QWORD *)a2 + 6) )
    {
      ATL::AtlComPtrAssign((struct IUnknown **)this + 9, v8);
      v8 = (struct IUnknown *)*((_QWORD *)a2 + 6);
    }
    ATL::AtlComPtrAssign((struct IUnknown **)this + 10, v8);
    if ( *((_QWORD *)a2 + 8) )
    {
      CoTaskMemFree(*((LPVOID *)this + 8));
      return (unsigned int)SHStrDupW(*((LPCWSTR *)a2 + 8), (LPWSTR *)this + 8);
    }
    else if ( (*((_BYTE *)this + 48) & 4) != 0 )
    {
      v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 10);
      if ( v9 )
      {
        v15 = 0LL;
        v4 = (**v9)(v9, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v15);
        if ( v4 >= 0 )
        {
          v10 = v15;
          CoTaskMemFree(*((LPVOID *)this + 8));
          v4 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, char *))(*(_QWORD *)v10 + 136LL))(
                 v10,
                 &PKEY_ItemFolderPathDisplay,
                 (char *)this + 64);
          if ( v4 < 0 )
          {
            v11 = *((_QWORD *)this + 10);
            v14 = 0LL;
            v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 32LL))(v11, &v14);
            if ( v4 >= 0 )
            {
              v12 = v14;
              CoTaskMemFree(*((LPVOID *)this + 8));
              v4 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v12 + 40LL))(
                     v12,
                     2147794944LL,
                     (char *)this + 64);
            }
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v14);
          }
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v15);
      }
    }
  }
  return (unsigned int)v4;
}
