/*
 * XREFs of ?_UpdateWorkArea@CBandWorkArea@@AEAA_NPEBUtagRECT@@@Z @ 0x18023332C
 * Callers:
 *     ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z @ 0x180233190 (-SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z.c)
 * Callees:
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18001B2B0 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CBandWorkArea::_UpdateWorkArea(CBandWorkArea *this, const struct tagRECT *a2)
{
  RTL_SRWLOCK *v2; // rdi
  char v5; // bl
  bool v6; // r14
  unsigned int v7; // esi
  __int64 v8; // rcx
  __int64 v10; // [rsp+30h] [rbp-40h] BYREF
  struct IObjectArray *v11; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-30h] BYREF
  tagRECT rcDst; // [rsp+48h] [rbp-28h] BYREF
  RECT rcSrc2; // [rsp+58h] [rbp-18h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 112);
  v5 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)this + 14);
  if ( !EqualRect(a2, (const RECT *)((char *)this + 72)) )
  {
    CopyRect((LPRECT)((char *)this + 72), a2);
    v5 = 1;
  }
  CopyRect(&rcDst, (const RECT *)((char *)this + 72));
  ReleaseSRWLockExclusive(v2);
  v6 = 1;
  if ( IsRectEmpty(&rcDst) )
    goto LABEL_17;
  v11 = 0LL;
  if ( (int)CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)this + 15, &v11) >= 0
    && ((int (__fastcall *)(struct IObjectArray *, unsigned int *))v11->lpVtbl->GetCount)(v11, &v12) >= 0 )
  {
    v7 = 0;
    do
    {
      if ( v7 >= v12 )
        break;
      v10 = 0LL;
      if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v11->lpVtbl->GetAt)(
             v11,
             v7,
             &GUID_05088755_ef51_4684_8f7c_b07c8d5d5f39,
             &v10) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, tagRECT *, RECT *))(*(_QWORD *)v10 + 32LL))(v10, &rcDst, &rcSrc2) >= 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, tagRECT *))(*(_QWORD *)v10 + 24LL))(
            v10,
            *((unsigned int *)this + 12),
            &rcDst);
          SubtractRect(&rcDst, &rcDst, &rcSrc2);
        }
        AcquireSRWLockExclusive(v2);
        v6 = EqualRect(a2, (const RECT *)((char *)this + 72));
        ReleaseSRWLockExclusive(v2);
      }
      v8 = v10;
      if ( v10 )
      {
        v10 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      ++v7;
    }
    while ( v6 );
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  if ( !v6 )
    return 0;
LABEL_17:
  AcquireSRWLockExclusive(v2);
  if ( !EqualRect(&rcDst, (const RECT *)((char *)this + 88)) )
  {
    v5 = 1;
    CopyRect((LPRECT)((char *)this + 88), &rcDst);
  }
  ReleaseSRWLockExclusive(v2);
  return v5;
}
