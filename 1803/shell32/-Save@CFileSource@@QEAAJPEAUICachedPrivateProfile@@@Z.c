/*
 * XREFs of ?Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z @ 0x1804C15C8
 * Callers:
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x1804C2CE8 (-Save@CSlideshowSettings@@QEAAJXZ.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18002A50C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     _ILIsParent @ 0x180091FE8 (_ILIsParent.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     sqrtf_0 @ 0x1800ECC48 (sqrtf_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_RemoveExtraSections@CFileSource@@AEAAXPEAUICachedPrivateProfile@@K@Z @ 0x1804C1D3C (-_RemoveExtraSections@CFileSource@@AEAAXPEAUICachedPrivateProfile@@K@Z.c)
 *     ?s_SaveChildPIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEFBU_ITEMIDLIST_RELATIVE@@K@Z @ 0x1804C2A08 (-s_SaveChildPIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEFBU_ITEMIDLIST_RELATIVE@@K@Z.c)
 *     ?s_SavePIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEBGPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1804C2A78 (-s_SavePIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEBGPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

__int64 __fastcall CFileSource::Save(CFileSource *this, struct ICachedPrivateProfile *a2)
{
  const struct _ITEMIDLIST_RELATIVE *v2; // r8
  unsigned int v5; // r13d
  int v6; // edi
  __int64 v7; // rax
  void *v8; // rbx
  LPVOID v9; // r8
  void *v10; // rsi
  int **v11; // rax
  int v12; // r12d
  unsigned int v13; // r14d
  unsigned int v14; // ebx
  CFileSource *v15; // rcx
  _WORD *Ptr; // rax
  int v17; // eax
  __int64 v18; // rax
  void *v19; // rbx
  __int64 (__fastcall *v20)(struct ICachedPrivateProfile *, unsigned __int16 *, void *); // rax
  int v21; // eax
  void *v22; // rbx
  void *v23; // r8
  __int64 v25; // [rsp+20h] [rbp-49h]
  LPVOID pv; // [rsp+30h] [rbp-39h] BYREF
  __int64 v27; // [rsp+38h] [rbp-31h]
  unsigned int v28; // [rsp+40h] [rbp-29h]
  CFileSource *v29; // [rsp+48h] [rbp-21h]
  struct _ITEMIDLIST_RELATIVE *v30; // [rsp+50h] [rbp-19h]
  unsigned __int16 v31[24]; // [rsp+58h] [rbp-11h] BYREF

  v2 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 1);
  v29 = this;
  v5 = 0;
  pv = 0LL;
  v27 = 0LL;
  v6 = CFileSource::s_SavePIDL((struct CMultiSzBuilderW *)&pv, L"ImagesRootPIDL", v2);
  if ( v6 < 0 )
  {
    v10 = pv;
    goto LABEL_23;
  }
  v7 = *(_QWORD *)a2;
  v8 = pv;
  v9 = pv;
  pv = 0LL;
  v10 = 0LL;
  v27 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct ICachedPrivateProfile *, const unsigned __int16 *, LPVOID))(v7 + 88))(
         a2,
         L"Slideshow",
         v9);
  CoTaskMemFree(v8);
  if ( v6 >= 0 )
  {
    v11 = (int **)*((_QWORD *)this + 2);
    if ( v11 && *v11 )
      v12 = **v11;
    else
      v12 = 0;
    v13 = 1;
    v14 = 0;
    v28 = (int)(float)(sqrtf_0((float)v12) + 1.0);
    while ( 1 )
    {
      if ( v5 >= v12 )
      {
LABEL_16:
        if ( v6 >= 0 )
        {
          if ( v14 )
          {
            LODWORD(v25) = v13;
            v6 = StringCchPrintfW(v31, 21LL, L"%s%u", L"Slideshow", v25);
            if ( v6 >= 0 )
            {
              v22 = v10;
              v23 = v10;
              v10 = 0LL;
              v6 = (*(__int64 (__fastcall **)(struct ICachedPrivateProfile *, unsigned __int16 *, void *))(*(_QWORD *)a2 + 88LL))(
                     a2,
                     v31,
                     v23);
              CoTaskMemFree(v22);
              ++v13;
              goto LABEL_20;
            }
          }
          else
          {
LABEL_20:
            if ( v6 >= 0 )
              CFileSource::_RemoveExtraSections(v15, a2, v13);
          }
        }
        goto LABEL_23;
      }
      Ptr = DPA_GetPtr(**((HDPA **)v29 + 2), v5);
      v30 = (struct _ITEMIDLIST_RELATIVE *)ILIsParent(*((char **)v29 + 1), Ptr, 0);
      v17 = ILGetSizeAndDepth(v30, 0LL);
      v15 = (CFileSource *)(unsigned int)(2 * (v27 + v17) + 40);
      if ( (unsigned int)v15 <= 0x100000 && v14 < v28 )
        goto LABEL_13;
      LODWORD(v25) = v13;
      v6 = StringCchPrintfW(v31, 21LL, L"%s%u", L"Slideshow", v25);
      if ( v6 >= 0 )
        break;
LABEL_15:
      ++v14;
      ++v5;
      if ( v6 < 0 )
        goto LABEL_16;
    }
    v18 = *(_QWORD *)a2;
    v19 = v10;
    v10 = 0LL;
    v27 = 0LL;
    v20 = *(__int64 (__fastcall **)(struct ICachedPrivateProfile *, unsigned __int16 *, void *))(v18 + 88);
    pv = 0LL;
    v6 = v20(a2, v31, v19);
    CoTaskMemFree(v19);
    v14 = 0;
    ++v13;
LABEL_13:
    if ( v6 >= 0 )
    {
      v21 = CFileSource::s_SaveChildPIDL((struct CMultiSzBuilderW *)&pv, v30, v14);
      v10 = pv;
      v6 = v21;
    }
    goto LABEL_15;
  }
LABEL_23:
  CoTaskMemFree(v10);
  return (unsigned int)v6;
}
