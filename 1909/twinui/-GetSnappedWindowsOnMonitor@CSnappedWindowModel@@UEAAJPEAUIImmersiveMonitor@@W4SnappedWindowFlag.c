/*
 * XREFs of ?GetSnappedWindowsOnMonitor@CSnappedWindowModel@@UEAAJPEAUIImmersiveMonitor@@W4SnappedWindowFlags@@PEAV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@@Z @ 0x1800A1C40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011C7C8 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CSnappedWindowModel::GetSnappedWindowsOnMonitor(__int64 a1, __int64 a2, char a3, _QWORD *a4)
{
  _QWORD *v4; // r14
  _QWORD *v8; // r12
  __int64 v10; // rbx
  bool v11; // al
  _QWORD *v12; // rax
  int v13; // edi
  __int64 v14; // rdx
  __int64 *v15; // rcx
  __int64 v16; // rdx
  int v17[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v18[6]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v20; // [rsp+60h] [rbp+8h] BYREF

  v4 = *(_QWORD **)(a1 + 40);
  v8 = &v4[*(_QWORD *)(a1 + 48)];
  if ( v4 == v8 )
    return 0LL;
  while ( 1 )
  {
    *(_QWORD *)v17 = *v4;
    v10 = *(_QWORD *)v17;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v17);
    v11 = (((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v10 + 72LL))(v10) - 1) & 0xFFFFFFF9) == 0;
    if ( (a3 & 1) == 0 && ((a3 & 2) == 0 || v11) && ((a3 & 4) == 0 || !v11) )
      goto LABEL_14;
    v12 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 64LL))(v10, v18);
    v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)*v12 + 96LL))(*v12, a2, &v20);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v18);
    if ( v13 < 0 )
      break;
    if ( v20 )
    {
      v14 = a4[1];
      if ( v14 == a4[3] )
      {
        v13 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                a4,
                v14 + 1);
        if ( v13 < 0 )
        {
          v16 = 81LL;
          goto LABEL_18;
        }
      }
      v15 = (__int64 *)(*a4 + 8 * a4[1]++);
      if ( v15 )
      {
        *v15 = v10;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v15);
      }
    }
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
    if ( ++v4 == v8 )
      return 0LL;
  }
  v16 = 78LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
    (const char *)(unsigned int)v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
  return (unsigned int)v13;
}
