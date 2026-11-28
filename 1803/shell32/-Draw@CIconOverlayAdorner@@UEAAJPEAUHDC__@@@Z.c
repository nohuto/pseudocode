/*
 * XREFs of ?Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z @ 0x1803C25D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     SHGetImageList @ 0x18005FCF0 (SHGetImageList.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800A4D48 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     CreateSingleIconImageList @ 0x1801F8C30 (CreateSingleIconImageList.c)
 *     ?CalculateImageOverlaySideLengthForDPI@@YAHHH@Z @ 0x18021D740 (-CalculateImageOverlaySideLengthForDPI@@YAHHH@Z.c)
 *     ?SnapIconSize@@YAKK@Z @ 0x1803C2C14 (-SnapIconSize@@YAKK@Z.c)
 */

__int64 __fastcall CIconOverlayAdorner::Draw(CIconOverlayAdorner *this, HDC a2)
{
  int v3; // ebx
  unsigned int v5; // edi
  UINT DpiForSystem; // eax
  int v7; // eax
  unsigned int v8; // r14d
  int v9; // edx
  __int64 *v10; // rbx
  int v11; // ecx
  unsigned int v12; // r12d
  int v13; // r15d
  void *v14; // rcx
  __int64 v15; // rax
  int v17[2]; // [rsp+30h] [rbp-69h] BYREF
  __int64 *v18; // [rsp+38h] [rbp-61h] BYREF
  HICON hIcon[2]; // [rsp+40h] [rbp-59h] BYREF
  int v20; // [rsp+50h] [rbp-49h] BYREF
  char v21[8]; // [rsp+58h] [rbp-41h] BYREF
  int v22; // [rsp+60h] [rbp-39h]
  HDC v23; // [rsp+68h] [rbp-31h]
  int v24; // [rsp+70h] [rbp-29h]
  unsigned int v25; // [rsp+74h] [rbp-25h]
  int v26; // [rsp+88h] [rbp-11h]
  int v27; // [rsp+8Ch] [rbp-Dh]
  int v28; // [rsp+90h] [rbp-9h]
  void *ppvObj; // [rsp+B0h] [rbp+17h] BYREF

  v3 = *((_DWORD *)this + 10) - *((_DWORD *)this + 8);
  if ( *((_DWORD *)this + 9) - *((_DWORD *)this + 7) > v3 )
    v3 = *((_DWORD *)this + 9) - *((_DWORD *)this + 7);
  if ( v3 >= 3 * GetSystemMetrics(11) / 2 )
  {
    DpiForSystem = GetDpiForSystem();
    v7 = (int)CalculateImageOverlaySideLengthForDPI(v3, DpiForSystem) / 2;
    v5 = 0;
    ppvObj = 0LL;
    v8 = v7;
    if ( v7 != -1 )
    {
      v9 = *((_DWORD *)this + 9) - *((_DWORD *)this + 7);
      if ( v9 >= *((_DWORD *)this + 10) - *((_DWORD *)this + 8) )
        v9 = *((_DWORD *)this + 10) - *((_DWORD *)this + 8);
      if ( v7 <= v9
        && SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppvObj) >= 0
        && (*(int (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 256LL))(ppvObj, v8, v8) >= 0 )
      {
        v10 = 0LL;
        hIcon[0] = 0LL;
        v18 = 0LL;
        v17[0] = SnapIconSize(v8);
        SHLogicalToPhysicalDPI(0LL, v17, 0LL);
        if ( v17[0] != v8
          && (*(int (__fastcall **)(void *, _QWORD, __int64, HICON *))(*(_QWORD *)ppvObj + 80LL))(
               ppvObj,
               *((unsigned int *)this + 12),
               0x10000LL,
               hIcon) >= 0 )
        {
          v17[0] = v8;
          v17[1] = v8;
          CreateSingleIconImageList((__int64)hIcon[0], *(__int64 *)v17, 0x21u, &v18);
          DestroyIcon(hIcon[0]);
          v10 = v18;
        }
        v11 = *((_DWORD *)this + 13);
        if ( v11 )
        {
          if ( v11 != 1 )
          {
            ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v18);
            v5 = -2147024809;
            goto LABEL_23;
          }
          v12 = *((_DWORD *)this + 10) - v8;
        }
        else
        {
          v12 = *((_DWORD *)this + 8);
        }
        v13 = *((_DWORD *)this + 9);
        v20 = 88;
        memset_0(v21, 0, 0x50uLL);
        v23 = a2;
        v26 = -16777216;
        v27 = -16777216;
        v24 = v13 - v8;
        v25 = v12;
        v28 = 262145;
        if ( v10 )
        {
          v22 = 0;
          v14 = v10;
          v15 = *v10;
        }
        else
        {
          v14 = ppvObj;
          v22 = *((_DWORD *)this + 12);
          v15 = *(_QWORD *)ppvObj;
        }
        (*(void (__fastcall **)(void *, int *))(v15 + 64))(v14, &v20);
        ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v18);
      }
    }
  }
  else
  {
    v5 = 0;
    ppvObj = 0LL;
  }
LABEL_23:
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&ppvObj);
  return v5;
}
