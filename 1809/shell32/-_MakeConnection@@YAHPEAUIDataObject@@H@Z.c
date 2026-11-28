/*
 * XREFs of ?_MakeConnection@@YAHPEAUIDataObject@@H@Z @ 0x18027E180
 * Callers:
 *     ?DragEnter@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18027B040 (-DragEnter@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18027B570 (-Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?MakeConnectionThreadProc@@YAKPEAX@Z @ 0x18027C6F0 (-MakeConnectionThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x180043150 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     SHGetNetResource @ 0x1802481D0 (SHGetNetResource.c)
 *     SHNetConnectionDialog @ 0x180248370 (SHNetConnectionDialog.c)
 */

__int64 __fastcall _MakeConnection(struct IDataObject *a1, int a2)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  unsigned int v4; // esi
  HRESULT (__stdcall *GetData)(IDataObject *, FORMATETC *, STGMEDIUM *); // rax
  HLOCAL v6; // rbx
  unsigned int v7; // edi
  unsigned int v8; // ebp
  int v9; // r8d
  __int16 v11; // [rsp+20h] [rbp-58h] BYREF
  __int64 v12; // [rsp+28h] [rbp-50h]
  int v13; // [rsp+30h] [rbp-48h]
  int v14; // [rsp+34h] [rbp-44h]
  int v15; // [rsp+38h] [rbp-40h]
  STGMEDIUM v16; // [rsp+40h] [rbp-38h] BYREF

  v11 = word_180678324;
  lpVtbl = a1->lpVtbl;
  v4 = 0;
  v12 = 0LL;
  v14 = -1;
  GetData = lpVtbl->GetData;
  v13 = 1;
  v15 = 1;
  if ( ((int (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))GetData)(a1, &v11, &v16) >= 0 )
  {
    v6 = LocalAlloc(0x40u, 0x400uLL);
    if ( v6 )
    {
      v7 = 0;
      v8 = SHGetNetResource(v16.hBitmap, 0xFFFFFFFF, 0LL, 0);
      if ( v8 )
      {
        do
        {
          if ( (unsigned int)SHGetNetResource(v16.hBitmap, v7, (__int64)v6, 0x400u) )
          {
            if ( (*((_BYTE *)v6 + 12) & 1) != 0 )
            {
              v9 = *((_DWORD *)v6 + 1);
              if ( (v9 & 2) == 0 )
              {
                v4 = 1;
                if ( !a2 )
                  break;
                SHNetConnectionDialog(0LL, *((_QWORD *)v6 + 3), v9);
                SHChangeNotify(0, 0x1000u, 0LL, 0LL);
              }
            }
          }
          ++v7;
        }
        while ( v7 < v8 );
      }
      LocalFree(v6);
    }
    ReleaseStgMedium(&v16);
  }
  return v4;
}
