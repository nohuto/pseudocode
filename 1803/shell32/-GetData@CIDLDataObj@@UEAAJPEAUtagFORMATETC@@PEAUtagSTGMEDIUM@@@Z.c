/*
 * XREFs of ?GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18001ADB0
 * Callers:
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18021BDF0 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18021C548 (-GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18021C5F0 (-GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?CreateInstanceWithHandle@?$CRefHandle@PEAXV?$CTSmartObj@PEAXVCAutoHandle_HGLOBALPolicy@@@@@@SAJPEAXPEAPEAUIUnknown@@@Z @ 0x18001AF28 (-CreateInstanceWithHandle@-$CRefHandle@PEAXV-$CTSmartObj@PEAXVCAutoHandle_HGLOBALPolicy@@@@@@SAJ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1801A27E8 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?CreateInstanceWithHandle@?$CRefHandle@PEAUHBITMAP__@@V?$CAutoHandle@PEAUHBITMAP__@@@@@@SAJPEAUHBITMAP__@@PEAPEAUIUnknown@@@Z @ 0x1801C32D8 (-CreateInstanceWithHandle@-$CRefHandle@PEAUHBITMAP__@@V-$CAutoHandle@PEAUHBITMAP__@@@@@@SAJPEAUH.c)
 */

int __fastcall CIDLDataObj::GetData(CIDLDataObj *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *p_hBitmap; // r15
  HRESULT StreamOnHGlobal; // ecx
  signed int v8; // ebx
  IUnknown **v9; // r12
  _DWORD *i; // rbp
  IUnknown *pUnkForRelease; // rcx
  SIZE_T v12; // rax
  void *v13; // rcx
  size_t v14; // rbp
  char *v15; // r14
  int InstanceWithHandle; // eax
  int v17; // ebx
  IUnknown *v18; // rcx
  int result; // eax
  __int64 v20; // r9
  __int64 v21; // rbx
  int v22; // ebp
  IUnknown *v23; // rcx
  __int64 v24; // rbx
  const void *v25; // rax
  _BYTE v26[16]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v27; // [rsp+40h] [rbp-88h]

  a3->pUnkForRelease = 0LL;
  p_hBitmap = (union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *)&a3->hBitmap;
  a3->hBitmap = 0LL;
  StreamOnHGlobal = -2147221404;
  v8 = 0;
  v9 = (IUnknown **)((char *)this + 1232);
  for ( i = (_DWORD *)((char *)this + 96); ; i += 8 )
  {
    if ( *((_WORD *)i - 12) != a2->cfFormat )
      goto LABEL_18;
    if ( (a2->tymed & *i) == 0 )
      goto LABEL_18;
    if ( *(i - 2) != a2->dwAspect )
      goto LABEL_18;
    *(_OWORD *)&a3->tymed = *(_OWORD *)(v9 - 1);
    a3->pUnkForRelease = v9[1];
    if ( !p_hBitmap->hBitmap )
      goto LABEL_18;
    if ( a3->tymed == 1 )
      break;
    if ( a3->tymed == 4 )
    {
      StreamOnHGlobal = CreateStreamOnHGlobal(0LL, 1, (LPSTREAM *)p_hBitmap);
      if ( StreamOnHGlobal >= 0 )
      {
        if ( ((int (__fastcall *)(IUnknown *, _BYTE *, __int64))(*v9)->lpVtbl[4].QueryInterface)(*v9, v26, 1LL) >= 0 )
        {
          v21 = 3LL * v8;
          (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + v21 + 154) + 40LL))(
            *((_QWORD *)this + v21 + 154),
            _pfnDefaultDliFailureHook2,
            0LL,
            0LL);
          v22 = (*(__int64 (__fastcall **)(_QWORD, HBITMAP, __int64, _QWORD, _QWORD))(**((_QWORD **)this + v21 + 154)
                                                                                    + 56LL))(
                  *((_QWORD *)this + v21 + 154),
                  p_hBitmap->hBitmap,
                  v27,
                  0LL,
                  0LL);
          (*(void (__fastcall **)(HBITMAP, __int64, _QWORD, _QWORD))(*(_QWORD *)p_hBitmap->hBitmap + 40LL))(
            p_hBitmap->hBitmap,
            _pfnDefaultDliFailureHook2,
            0LL,
            0LL);
          v23 = (IUnknown *)*((_QWORD *)this + v21 + 155);
          a3->pUnkForRelease = v23;
          if ( v23 )
            ((void (__fastcall *)(IUnknown *))v23->lpVtbl->AddRef)(v23);
          return v22;
        }
        StreamOnHGlobal = -2147024882;
      }
    }
    else if ( a3->tymed == 16 && a2->cfFormat == 2 )
    {
      pUnkForRelease = a3->pUnkForRelease;
      if ( !pUnkForRelease )
      {
        v15 = (char *)this + 24 * v8;
        InstanceWithHandle = CRefHandle<HBITMAP__ *,CAutoHandle<HBITMAP__ *>>::CreateInstanceWithHandle(
                               *((_QWORD *)v15 + 154),
                               v15 + 1240);
        goto LABEL_10;
      }
LABEL_30:
      ((void (__fastcall *)(IUnknown *))pUnkForRelease->lpVtbl->AddRef)(pUnkForRelease);
      return 0;
    }
LABEL_18:
    ++v8;
    v9 += 3;
    if ( (unsigned int)v8 >= 0x24 )
    {
      if ( StreamOnHGlobal == -2147221404 )
      {
        v20 = *((_QWORD *)this + 5);
        if ( v20 )
          return (*(__int64 (__fastcall **)(_QWORD, struct tagFORMATETC *, struct tagSTGMEDIUM *))(*(_QWORD *)v20 + 24LL))(
                   *((_QWORD *)this + 5),
                   a2,
                   a3);
      }
      return StreamOnHGlobal;
    }
  }
  pUnkForRelease = a3->pUnkForRelease;
  if ( pUnkForRelease )
    goto LABEL_30;
  v12 = GlobalSize(p_hBitmap->hMetaFilePict);
  v14 = v12;
  if ( v12 >= 0x400 )
  {
    v15 = (char *)this + 24 * v8;
    InstanceWithHandle = CRefHandle<void *,CTSmartObj<void *,CAutoHandle_HGLOBALPolicy>>::CreateInstanceWithHandle(
                           *((_QWORD *)v15 + 154),
                           v15 + 1240);
LABEL_10:
    v17 = InstanceWithHandle;
    if ( InstanceWithHandle >= 0 )
    {
      v18 = (IUnknown *)*((_QWORD *)v15 + 155);
      a3->pUnkForRelease = v18;
      ((void (__fastcall *)(IUnknown *))v18->lpVtbl->AddRef)(v18);
    }
    return v17;
  }
  result = CTGlobalAllocPolicy::Alloc(v13, 0x40u, v12, &p_hBitmap->hMetaFilePict);
  if ( result >= 0 )
  {
    v24 = 3LL * v8;
    v25 = GlobalLock(*((HGLOBAL *)this + v24 + 154));
    memcpy_0(p_hBitmap->hMetaFilePict, v25, v14);
    GlobalUnlock(*((HGLOBAL *)this + v24 + 154));
    return 0;
  }
  return result;
}
