/*
 * XREFs of _lambda_1e37ae86e555484c55926f333ba30cf5_::operator() @ 0x1800C3B48
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_1e37ae86e555484c55926f333ba30cf5__&_::Run @ 0x1800C3FD0 (wil--details--functor_wrapper_void__lambda_1e37ae86e555484c55926f333ba30cf5__-_--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_1e37ae86e555484c55926f333ba30cf5_::operator()(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v3; // rbx
  const char *v4; // r9
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rbx
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v9; // [rsp+50h] [rbp+20h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp+28h] BYREF
  __int64 v11; // [rsp+60h] [rbp+30h] BYREF

  v1 = *a1;
  v11 = 0LL;
  if ( (*(_DWORD *)(v1 + 512) & 0x810) == 0x810
    && (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11),
        (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))a1[1])(
          *(_QWORD *)a1[1],
          &GUID_1d3db207_7ad5_4376_ad5b_56474fa7cc68,
          &v11) >= 0) )
  {
    v10 = 0LL;
    v3 = v11;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    *(_DWORD *)a1[2] = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v3 + 32LL))(
                         v3,
                         &v10);
    v4 = (const char *)*(unsigned int *)a1[2];
    if ( (int)v4 >= 0 )
    {
      v9 = 0LL;
      v5 = v10;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      *(_DWORD *)a1[2] = (**v5)(v5, &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc, &v9);
      v6 = (const char *)*(unsigned int *)a1[2];
      if ( (int)v6 >= 0 )
        *(_DWORD *)a1[2] = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v9 + 32LL))(
                             v9,
                             *(_QWORD *)a1[3],
                             0LL,
                             *(_QWORD *)a1[4]);
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x8CE,
          (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
          v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8CA,
        (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
        v4);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  else
  {
    *(_DWORD *)a1[2] = -2147418113;
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
}
