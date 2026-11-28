/*
 * XREFs of ?Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z @ 0x180451850
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     SHGetImageList @ 0x18004DDD0 (SHGetImageList.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800CCF20 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     CreateSingleIconImageList @ 0x18026D064 (CreateSingleIconImageList.c)
 *     ?CalculateImageOverlaySideLengthForDPI@@YAHHH@Z @ 0x1802983BC (-CalculateImageOverlaySideLengthForDPI@@YAHHH@Z.c)
 *     ?SnapIconSize@@YAKK@Z @ 0x180451F60 (-SnapIconSize@@YAKK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CIconOverlayAdorner::Draw(CIconOverlayAdorner *this, HDC a2)
{
  int v4; // ebx
  unsigned int v5; // esi
  UINT DpiForSystem; // eax
  unsigned int v7; // edi
  int v8; // eax
  __int64 *v9; // rbx
  int v10; // ecx
  unsigned int v11; // r12d
  unsigned int v12; // r15d
  __int64 v13; // rax
  void *v14; // rcx
  int v16[2]; // [rsp+30h] [rbp-69h] BYREF
  HICON hIcon; // [rsp+38h] [rbp-61h] BYREF
  int v18; // [rsp+40h] [rbp-59h] BYREF
  char v19[8]; // [rsp+48h] [rbp-51h] BYREF
  int v20; // [rsp+50h] [rbp-49h]
  HDC v21; // [rsp+58h] [rbp-41h]
  unsigned int v22; // [rsp+60h] [rbp-39h]
  unsigned int v23; // [rsp+64h] [rbp-35h]
  int v24; // [rsp+78h] [rbp-21h]
  int v25; // [rsp+7Ch] [rbp-1Dh]
  int v26; // [rsp+80h] [rbp-19h]
  void *ppvObj; // [rsp+A0h] [rbp+7h] BYREF
  __int64 *v28; // [rsp+A8h] [rbp+Fh] BYREF

  v4 = *((_DWORD *)this + 10) - *((_DWORD *)this + 8);
  if ( *((_DWORD *)this + 9) - *((_DWORD *)this + 7) > v4 )
    v4 = *((_DWORD *)this + 9) - *((_DWORD *)this + 7);
  if ( v4 >= 3 * GetSystemMetrics(11) / 2 )
  {
    DpiForSystem = GetDpiForSystem();
    v5 = (int)CalculateImageOverlaySideLengthForDPI(v4, DpiForSystem) / 2;
  }
  else
  {
    v5 = -1;
  }
  v7 = 0;
  ppvObj = 0LL;
  if ( v5 != -1 )
  {
    v8 = *((_DWORD *)this + 9) - *((_DWORD *)this + 7);
    if ( v8 >= *((_DWORD *)this + 10) - *((_DWORD *)this + 8) )
      v8 = *((_DWORD *)this + 10) - *((_DWORD *)this + 8);
    if ( (int)v5 <= v8
      && SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppvObj) >= 0
      && (*(int (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 256LL))(ppvObj, v5, v5) >= 0 )
    {
      hIcon = 0LL;
      v9 = 0LL;
      v28 = 0LL;
      v16[0] = SnapIconSize(v5);
      SHLogicalToPhysicalDPI(0LL, v16, 0LL);
      if ( v16[0] != v5
        && (*(int (__fastcall **)(void *, _QWORD, __int64, HICON *))(*(_QWORD *)ppvObj + 80LL))(
             ppvObj,
             *((unsigned int *)this + 12),
             0x10000LL,
             &hIcon) >= 0 )
      {
        v16[0] = v5;
        v16[1] = v5;
        CreateSingleIconImageList((__int64)hIcon, *(__int64 *)v16, 0x21u, &v28);
        DestroyIcon(hIcon);
        v9 = v28;
      }
      v10 = *((_DWORD *)this + 13);
      if ( v10 )
      {
        if ( v10 != 1 )
        {
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v28);
          v7 = -2147024809;
          goto LABEL_24;
        }
        v11 = *((_DWORD *)this + 10) - v5;
      }
      else
      {
        v11 = *((_DWORD *)this + 8);
      }
      v12 = *((_DWORD *)this + 9) - v5;
      v18 = 88;
      memset_0(v19, 0, 0x50uLL);
      v21 = a2;
      v22 = v12;
      v23 = v11;
      v24 = -16777216;
      v25 = -16777216;
      v26 = 262145;
      if ( v9 )
      {
        v20 = 0;
        v13 = *v9;
        v14 = v9;
      }
      else
      {
        v20 = *((_DWORD *)this + 12);
        v14 = ppvObj;
        v13 = *(_QWORD *)ppvObj;
      }
      (*(void (__fastcall **)(void *, int *))(v13 + 64))(v14, &v18);
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v28);
    }
  }
LABEL_24:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppvObj);
  return v7;
}
