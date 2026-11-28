/*
 * XREFs of _lambda_c24e8678ed692a8d947b10b8ab4dfac7_::operator() @ 0x180060340
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_c24e8678ed692a8d947b10b8ab4dfac7__&___ptr64_::Run @ 0x180060E00 (wil--details--functor_wrapper_void__lambda_c24e8678ed692a8d947b10b8ab4dfac7__-___ptr64_--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPlmPackageServicing@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPlmPackageServicing@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180043A48 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPlmPackageServicing@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_c24e8678ed692a8d947b10b8ab4dfac7_::operator()(__int64 *a1)
{
  __int64 v1; // rax
  int (__fastcall **v3)(_QWORD, GUID *, __int64 *); // rbx
  __int64 *v4; // rax
  __int64 v5; // rbx
  const char *v6; // r9
  __int64 (__fastcall ***v7)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall **v8)(_QWORD, GUID *, __int64 *); // rdi
  __int64 *v9; // rax
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 (__fastcall ***v13)(_QWORD, _QWORD, _QWORD); // [rsp+50h] [rbp+20h] BYREF
  __int64 v14; // [rsp+58h] [rbp+28h] BYREF
  __int64 v15; // [rsp+60h] [rbp+30h] BYREF

  v1 = *a1;
  v15 = 0LL;
  if ( (*(_DWORD *)(v1 + 512) & 0x810) == 0x810
    && (v3 = **(int (__fastcall ****)(_QWORD, GUID *, __int64 *))a1[1],
        v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPlmPackageServicing>>(&v15),
        (*v3)(*(_QWORD *)a1[1], &GUID_1d3db207_7ad5_4376_ad5b_56474fa7cc68, v4) >= 0) )
  {
    v13 = 0LL;
    v5 = v15;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    *(_DWORD *)a1[2] = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)v5 + 32LL))(
                         v5,
                         &v13);
    v6 = (const char *)*(unsigned int *)a1[2];
    if ( (int)v6 >= 0 )
    {
      v7 = v13;
      v14 = 0LL;
      v8 = (__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))*v13;
      v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPlmPackageServicing>>(&v14);
      *(_DWORD *)a1[2] = (*v8)(v7, &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc, v9);
      v10 = (const char *)*(unsigned int *)a1[2];
      if ( (int)v10 >= 0 )
        *(_DWORD *)a1[2] = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v14 + 32LL))(
                             v14,
                             *(_QWORD *)a1[3],
                             0LL,
                             *(_QWORD *)a1[4]);
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2203LL,
          (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
          v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2199LL,
        (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
        v6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  }
  else
  {
    *(_DWORD *)a1[2] = -2147418113;
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
}
