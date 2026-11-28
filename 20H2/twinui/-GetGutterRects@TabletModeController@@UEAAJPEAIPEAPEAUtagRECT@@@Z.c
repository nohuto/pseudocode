/*
 * XREFs of ?GetGutterRects@TabletModeController@@UEAAJPEAIPEAPEAUtagRECT@@@Z @ 0x1800CA530
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     CreationThreadDispatcher::RunSync__lambda_7d4efd91388c149e11574341ecb1531d__&_ @ 0x1800C9810 (CreationThreadDispatcher--RunSync__lambda_7d4efd91388c149e11574341ecb1531d__-_.c)
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@UtagRECT@@@wil@@YA?AV?$unique_ptr@$$BY0A@UtagRECT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z @ 0x1800C996C (--$make_unique_cotaskmem_nothrow@$$BY0A@UtagRECT@@@wil@@YA-AV-$unique_ptr@$$BY0A@UtagRECT@@U-$fu.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeController::GetGutterRects(
        TabletModeController *this,
        unsigned int *a2,
        struct tagRECT **a3)
{
  char *v3; // rax
  __int64 v5; // rcx
  int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  unsigned __int64 v13; // rsi
  __int64 v14; // r8
  const char *v15; // r9
  struct tagRECT *v16; // rbx
  unsigned int v17; // r14d
  _OWORD *v18; // r15
  __int64 v19; // rdi
  int v20; // eax
  struct tagRECT *v21; // rax
  __int64 v23; // [rsp+30h] [rbp-40h] BYREF
  __int128 v24; // [rsp+38h] [rbp-38h] BYREF
  __int64 v25; // [rsp+48h] [rbp-28h] BYREF
  __int128 v26; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  *a2 = 0;
  v3 = (char *)this - 112;
  *a3 = 0LL;
  v5 = *((_QWORD *)this + 81);
  v25 = 0LL;
  *(_QWORD *)&v24 = v3;
  *((_QWORD *)&v24 + 1) = &v25;
  v7 = CreationThreadDispatcher::RunSync__lambda_7d4efd91388c149e11574341ecb1531d____(v5, &v24);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v23 = 0LL;
    v9 = v25;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 72LL))(v9, &v23);
    v8 = v10;
    if ( v10 >= 0 )
    {
      v13 = (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 80LL))(v23, 2LL);
      wil::make_unique_cotaskmem_nothrow<tagRECT [0]>(&v24, v13, v14, v15);
      v16 = (struct tagRECT *)v24;
      if ( (_QWORD)v24 )
      {
        v17 = 0;
        if ( (_DWORD)v13 )
        {
          v18 = (_OWORD *)v24;
          while ( 1 )
          {
            *(_QWORD *)&v24 = 0LL;
            v19 = v23;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
            v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, __int128 *))(*(_QWORD *)v19 + 104LL))(
                    v19,
                    v17,
                    2LL,
                    &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
                    &v24);
            v8 = v20;
            if ( v20 < 0 )
              break;
            (*(void (__fastcall **)(_QWORD, _QWORD, __int128 *))(*(_QWORD *)v24 + 56LL))(v24, 0LL, &v26);
            *v18 = v26;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
            ++v17;
            ++v18;
            if ( v17 >= (unsigned int)v13 )
              goto LABEL_12;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x22E,
            (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
            (const char *)(unsigned int)v20);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
        }
        else
        {
LABEL_12:
          v21 = v16;
          *a2 = v13;
          v16 = 0LL;
          *a3 = v21;
          v8 = 0;
        }
        if ( v16 )
          CoTaskMemFree(v16);
        goto LABEL_15;
      }
      v8 = -2147024882;
      v12 = 553LL;
      v11 = 2147942414LL;
    }
    else
    {
      v11 = (unsigned int)v10;
      v12 = 549LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)v11);
LABEL_15:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x222,
    (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    (const char *)(unsigned int)v7);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  return v8;
}
