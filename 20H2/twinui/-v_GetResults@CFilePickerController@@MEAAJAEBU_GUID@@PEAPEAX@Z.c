/*
 * XREFs of ?v_GetResults@CFilePickerController@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180324AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::v_GetResults(CFilePickerController *this, const struct _GUID *a2, void **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, const struct _GUID *, void **); // rcx
  __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v14; // [rsp+50h] [rbp+8h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, const struct _GUID *, void **); // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = (*(__int64 (__fastcall **)(char *, int *))(*((_QWORD *)this + 6) + 32LL))((char *)this + 48, &v14);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v15 = 0LL;
    if ( v14 >= 0 )
    {
      if ( v14 <= 1 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
        v11 = (*(__int64 (__fastcall **)(char *, __int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **)))(*((_QWORD *)this - 6) + 232LL))(
                (char *)this - 48,
                &v15);
        v7 = v11;
        if ( v11 < 0 )
        {
          v10 = 167LL;
          goto LABEL_14;
        }
        v11 = (**v15)(v15, a2, a3);
        v7 = v11;
        if ( v11 < 0 )
        {
          v10 = 168LL;
          goto LABEL_14;
        }
      }
      else if ( v14 == 3 )
      {
        v8 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 31);
        if ( !v8 )
        {
          v7 = -2147024875;
          v9 = 2147942421LL;
          v10 = 175LL;
LABEL_15:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v10,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)v9);
LABEL_17:
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
          return v7;
        }
        v11 = (**v8)(v8, a2, a3);
        v7 = v11;
        if ( v11 < 0 )
        {
          v10 = 177LL;
LABEL_14:
          v9 = (unsigned int)v11;
          goto LABEL_15;
        }
      }
    }
    v7 = 0;
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA0,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
