/*
 * XREFs of SHELL32_944 @ 0x18022E310
 * Callers:
 *     sub_18022C3AC @ 0x18022C3AC (sub_18022C3AC.c)
 *     sub_18022E564 @ 0x18022E564 (sub_18022E564.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     sub_180094D94 @ 0x180094D94 (sub_180094D94.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18022B998 @ 0x18022B998 (sub_18022B998.c)
 *     sub_18022BE84 @ 0x18022BE84 (sub_18022BE84.c)
 *     sub_18022C260 @ 0x18022C260 (sub_18022C260.c)
 *     sub_18022C658 @ 0x18022C658 (sub_18022C658.c)
 */

__int64 __fastcall SHELL32_944(unsigned int a1, _WORD *a2, _QWORD *a3)
{
  HRESULT Instance; // ebx
  HRESULT v7; // eax
  HRESULT v8; // r14d
  IUnknown *v9; // rax
  IUnknown *v10; // rdi
  __int64 (__fastcall ***v11)(_QWORD, void *, _QWORD *); // rcx
  __int64 (__fastcall ***v13)(_QWORD, void *, _QWORD *); // [rsp+40h] [rbp-89h] BYREF
  IUnknown *punkTarget; // [rsp+48h] [rbp-81h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-79h] BYREF
  char v16[8]; // [rsp+C0h] [rbp-9h] BYREF
  VARIANTARG pvarg; // [rsp+C8h] [rbp-1h] BYREF

  *a3 = 0LL;
  Instance = CoCreateInstance(&stru_180602E28, 0LL, 5u, &stru_1805F7E10, (LPVOID *)&punkTarget);
  if ( Instance >= 0 )
  {
    Instance = sub_180094D94(a2, &pvarg);
    if ( Instance < 0 )
    {
LABEL_23:
      ((void (__fastcall *)(IUnknown *))punkTarget->lpVtbl->Release)(punkTarget);
      return (unsigned int)Instance;
    }
    v7 = ((__int64 (__fastcall *)(IUnknown *, VARIANTARG *, void *, _QWORD, char *, int, __int64 (__fastcall ****)(_QWORD, void *, _QWORD *)))punkTarget->lpVtbl[5].QueryInterface)(
           punkTarget,
           &pvarg,
           &unk_180629C90,
           a1,
           v16,
           3,
           &v13);
    Instance = v7;
    if ( v7 == -2147483638 || v7 == 1 )
    {
      v8 = v7;
      Instance = -2147024882;
      v9 = (IUnknown *)sub_1801119B0(0x28uLL);
      v10 = v9;
      if ( v9 )
      {
        HIDWORD(v9[1].lpVtbl) = 0;
        v9[2].lpVtbl = 0LL;
        v9[3].lpVtbl = 0LL;
        LODWORD(v9[4].lpVtbl) = 0;
        v9->lpVtbl = (struct IUnknownVtbl *)&off_1805B3730;
        LODWORD(v9[1].lpVtbl) = 1;
      }
      else
      {
        v10 = 0LL;
      }
      if ( !v10 )
        goto LABEL_19;
      Instance = sub_18022BE84(v10, punkTarget);
      if ( Instance >= 0 )
      {
        if ( v8 == 1 )
        {
          pExecInfo.cbSize = 112;
          memset(&pExecInfo.fMask, 0, 0x6CuLL);
          pExecInfo.lpIDList = a2;
          pExecInfo.fMask = 260;
          pExecInfo.nShow = 1;
          ShellExecuteExW(&pExecInfo);
        }
        while ( 1 )
        {
          Instance = ((__int64 (__fastcall *)(IUnknown *, VARIANTARG *, void *, _QWORD, char *, int, __int64 (__fastcall ****)(_QWORD, void *, _QWORD *)))punkTarget->lpVtbl[5].QueryInterface)(
                       punkTarget,
                       &pvarg,
                       &unk_180629C90,
                       a1,
                       v16,
                       3,
                       &v13);
          if ( !Instance )
            break;
          if ( (int)sub_18022C658((__int64)v10) < 0 )
          {
            Instance = -2147467260;
            break;
          }
        }
      }
      sub_18022B998((__int64)v10);
      sub_18022C260((volatile signed __int32 *)v10);
    }
    if ( !Instance )
    {
      v11 = v13;
      if ( !v13 )
      {
        Instance = -2147467259;
        goto LABEL_20;
      }
      Instance = (**v13)(v13, &unk_180629C80, a3);
    }
LABEL_19:
    v11 = v13;
LABEL_20:
    if ( v11 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, _QWORD *)))(*v11)[2])(v11);
    VariantClear(&pvarg);
    goto LABEL_23;
  }
  return (unsigned int)Instance;
}
