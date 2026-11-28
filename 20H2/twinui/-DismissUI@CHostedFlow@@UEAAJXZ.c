/*
 * XREFs of ?DismissUI@CHostedFlow@@UEAAJXZ @ 0x18011BE40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180017240 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18009AD60 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_2b54c32d369f77161af62eef30da25f4___ @ 0x18011B6D4 (DirectUI--SimpleTimer--SetHandler__lambda_2b54c32d369f77161af62eef30da25f4___.c)
 */

__int64 __fastcall CHostedFlow::DismissUI(CHostedFlow *this)
{
  int v1; // ebx
  DirectUI::SimpleTimer *v2; // rdi
  int v4; // eax
  void *v5; // rcx
  unsigned int v6; // xmm6_4
  int v7; // xmm1_4
  int v9; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+24h] [rbp-3Ch]
  int v11; // [rsp+2Ch] [rbp-34h]
  int v12; // [rsp+30h] [rbp-30h]
  _DWORD v13[7]; // [rsp+34h] [rbp-2Ch]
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
        v7 = *((_DWORD *)v2 + 4);
        v12 = *((_DWORD *)v2 + 5);
        v13[0] = -1;
        *(_QWORD *)&v13[1] = DirectUI::SimpleTimer::s_ActionCallback;
        v10 = v6;
        v11 = v7;
        v9 = 40;
        *(_QWORD *)&v13[3] = v2;
        *(_QWORD *)v2 = CreateAction(&v9);
      }
    }
  }
  return (unsigned int)v1;
}
