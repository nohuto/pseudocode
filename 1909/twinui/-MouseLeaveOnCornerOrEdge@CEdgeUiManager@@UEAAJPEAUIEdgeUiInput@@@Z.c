/*
 * XREFs of ?MouseLeaveOnCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180006C40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800228E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::MouseLeaveOnCornerOrEdge(CEdgeUiManager *this, struct IUnknown *a2)
{
  __int64 v4; // rbx
  int v5; // ebx
  HWND v6; // rax
  tagPOINT *v7; // rdi
  HWND v8; // r14
  __int64 x; // rbp
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  tagPOINT Point; // [rsp+48h] [rbp+10h] BYREF

  v11 = (__int64)a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v11);
  v4 = 0LL;
  if ( *((_QWORD *)this + 43) )
  {
    while ( !(unsigned int)SHIsSameObject(*(struct IUnknown **)(*((_QWORD *)this + 42) + 8 * v4), a2) )
    {
      if ( (unsigned __int64)++v4 >= *((_QWORD *)this + 43) )
        goto LABEL_10;
    }
    v5 = 0;
  }
  else
  {
LABEL_10:
    v5 = -2147319765;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  if ( v5 >= 0 )
  {
    GetPhysicalCursorPos(&Point);
    v6 = WindowFromPhysicalPoint(Point);
    v11 = 0x300000002LL;
    v7 = (tagPOINT *)&v11;
    v8 = v6;
    while ( 1 )
    {
      x = v7->x;
      if ( v8 == (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + x + 23) + 24LL))(*((_QWORD *)this
                                                                                                 + x
                                                                                                 + 23)) )
        break;
      v7 = (tagPOINT *)((char *)v7 + 4);
      if ( v7 == &Point )
        return (unsigned int)v5;
    }
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + x + 23) + 80LL))(
                           *((_QWORD *)this + x + 23),
                           0LL);
  }
  return (unsigned int)v5;
}
