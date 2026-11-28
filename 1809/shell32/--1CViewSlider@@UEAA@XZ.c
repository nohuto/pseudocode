/*
 * XREFs of ??1CViewSlider@@UEAA@XZ @ 0x18038992C
 * Callers:
 *     ??_GCViewSlider@@UEAAPEAXI@Z @ 0x180389AA0 (--_GCViewSlider@@UEAAPEAXI@Z.c)
 * Callees:
 *     ImageList_Destroy @ 0x180018098 (ImageList_Destroy.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CViewSlider::~CViewSlider(CViewSlider *this)
{
  __int64 *v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // rdx
  void *v5; // rcx
  HIMAGELIST *v6; // rdi
  __int64 v7; // rsi
  GUID v8; // [rsp+40h] [rbp-28h] BYREF

  v2 = (__int64 *)((char *)this + 272);
  *(_QWORD *)this = &CViewSlider::`vftable';
  v3 = *((_QWORD *)this + 34);
  if ( v3 )
  {
    v4 = *((_QWORD *)this + 7);
    v8 = PROPID_ACC_VALUEMAP;
    (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD, GUID *, int))(*(_QWORD *)v3 + 72LL))(
      v3,
      v4,
      4294967292LL,
      0LL,
      &v8,
      1);
    SafeRelease<IShellItemArray>(v2);
  }
  v5 = (void *)*((_QWORD *)this + 24);
  if ( v5 )
    CloseThemeData(v5);
  v6 = (HIMAGELIST *)((char *)this + 128);
  v7 = 8LL;
  do
  {
    if ( *v6 )
    {
      ImageList_Destroy(*v6);
      *v6 = 0LL;
    }
    ++v6;
    --v7;
  }
  while ( v7 );
  SafeRelease<IShellItemArray>((__int64 *)this + 2);
}
