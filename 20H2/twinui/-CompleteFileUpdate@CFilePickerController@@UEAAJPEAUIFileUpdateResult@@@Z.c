/*
 * XREFs of ?CompleteFileUpdate@CFilePickerController@@UEAAJPEAUIFileUpdateResult@@@Z @ 0x180315700
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CEnumerableObjectCollection@@IEAA@HI@Z @ 0x180095ED0 (--0CEnumerableObjectCollection@@IEAA@HI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilePickerController::CompleteFileUpdate(CFilePickerController *this, struct IFileUpdateResult *a2)
{
  _QWORD *v4; // rsi
  int v5; // edi
  CEnumerableObjectCollection *v6; // rax
  CEnumerableObjectCollection *v7; // r14
  int v9; // [rsp+40h] [rbp+8h] BYREF

  *((_BYTE *)this + 328) = 1;
  if ( (*(int (__fastcall **)(struct IFileUpdateResult *, int *))(*(_QWORD *)a2 + 40LL))(a2, &v9) >= 0 && v9 != 1 )
    *((_BYTE *)this + 314) = 1;
  v4 = (_QWORD *)((char *)this + 296);
  if ( *((_QWORD *)this + 37) )
    goto LABEL_11;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 37);
  *v4 = 0LL;
  v5 = -2147024882;
  v6 = (CEnumerableObjectCollection *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v7 = CEnumerableObjectCollection::CEnumerableObjectCollection(v6, 4, 0);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = (**(__int64 (__fastcall ***)(CEnumerableObjectCollection *, GUID *, char *))v7)(
           v7,
           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           (char *)this + 296);
    (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( v5 >= 0 )
  {
LABEL_11:
    v5 = (*(__int64 (__fastcall **)(_QWORD, struct IFileUpdateResult *))(*(_QWORD *)*v4 + 40LL))(*v4, a2);
    if ( v5 >= 0 )
    {
      ++*((_DWORD *)this + 81);
      return (unsigned int)(*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 6) + 144LL))((char *)this + 48);
    }
  }
  return (unsigned int)v5;
}
