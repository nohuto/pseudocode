/*
 * XREFs of ?DismissUI@CHostedFlow@@UEAAJXZ @ 0x18011B700
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800843F0 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_2b54c32d369f77161af62eef30da25f4___ @ 0x18011AF6C (DirectUI--SimpleTimer--SetHandler__lambda_2b54c32d369f77161af62eef30da25f4___.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011C768 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

__int64 __fastcall CHostedFlow::DismissUI(CHostedFlow *this)
{
  int v1; // ebx
  DirectUI::SimpleTimer *v2; // rdi
  int v4; // eax
  void *v5; // rcx
  int v6; // xmm6_4
  int v7; // eax
  int v8; // xmm1_4
  int v10; // [rsp+20h] [rbp-40h] BYREF
  _DWORD v11[5]; // [rsp+24h] [rbp-3Ch] BYREF
  void (__fastcall *v12)(struct GMA_ACTIONINFO *); // [rsp+38h] [rbp-28h]
  DirectUI::SimpleTimer *v13; // [rsp+40h] [rbp-20h]
  void *v14; // [rsp+70h] [rbp+10h] BYREF

  v1 = 0;
  v2 = (CHostedFlow *)((char *)this + 80);
  if ( !*((_QWORD *)this + 10) )
  {
    v14 = (char *)this - 40;
    DirectUI::SimpleTimer::SetHandler__lambda_2b54c32d369f77161af62eef30da25f4___((__int64)v2, &v14);
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    if ( *((_QWORD *)this + 6) )
    {
      v4 = Microsoft::WRL::AgileRef::InternalResolve(
             (CHostedFlow *)((char *)this + 48),
             &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
             &v14);
      v5 = v14;
      v1 = v4;
    }
    else
    {
      v5 = 0LL;
      v1 = -2147024809;
      v14 = 0LL;
    }
    if ( v1 >= 0 )
      v1 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v5 + 280LL))(v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    if ( v1 >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 8) + 112LL))(*((_QWORD *)this + 8), 1LL);
      if ( v1 >= 0 )
      {
        v6 = *((_DWORD *)v2 + 4);
        DirectUI::SimpleTimer::Stop(v2);
        v10 = 40;
        memset_0(v11, 0, 0x24uLL);
        v7 = *((_DWORD *)v2 + 5);
        v8 = *((_DWORD *)v2 + 4);
        v11[4] = -1;
        v11[3] = v7;
        v12 = DirectUI::SimpleTimer::s_ActionCallback;
        v11[0] = v6;
        v11[1] = 0;
        v11[2] = v8;
        v13 = v2;
        *(_QWORD *)v2 = CreateAction(&v10);
      }
    }
  }
  return (unsigned int)v1;
}
