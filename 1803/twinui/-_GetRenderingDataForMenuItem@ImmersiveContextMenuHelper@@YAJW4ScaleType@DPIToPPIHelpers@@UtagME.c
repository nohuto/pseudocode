/*
 * XREFs of ?_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YAJW4ScaleType@DPIToPPIHelpers@@UtagMENUITEMINFOW@@PEBGPEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@PEAUContextMenuRenderingData@@W4ImmersiveContextMenuOptions@@PEAPEAU7@@Z @ 0x1803B8A34
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1803B80CC (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCapabilityDisplayData@CapabilityUtils@@QEAAPEAXI@Z @ 0x1803018F8 (--_GCapabilityDisplayData@CapabilityUtils@@QEAAPEAXI@Z.c)
 *     ?_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z @ 0x1803B89C8 (-_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z.c)
 */

__int64 __fastcall ImmersiveContextMenuHelper::_GetRenderingDataForMenuItem(
        int a1,
        __int64 a2,
        __int64 a3,
        POINT *a4,
        _QWORD *a5,
        __int64 a6,
        char a7,
        int **a8)
{
  int *v12; // rax
  __int64 v13; // r9
  int *v14; // rbx
  signed int v15; // edi
  struct tagPOINT *v16; // rdx
  void *v17; // rcx
  __int64 v18; // rax
  int DpiForMonitorFromPoint; // eax
  int v20; // eax
  int v21; // ecx
  bool v22; // zf
  int v23; // eax

  *a8 = 0LL;
  v12 = (int *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v12;
  if ( v12 )
  {
    *(_QWORD *)v12 = 0LL;
    *((_QWORD *)v12 + 1) = 0LL;
    *((_QWORD *)v12 + 2) = 0LL;
    v12[6] = 0;
    v12[7] = 181;
    *((_QWORD *)v12 + 4) = 0LL;
    *((_QWORD *)v12 + 5) = 0LL;
    *((_QWORD *)v12 + 6) = 0LL;
    v12[14] = 0;
    *((_QWORD *)v12 + 10) = 0LL;
  }
  else
  {
    v14 = 0LL;
  }
  v15 = v14 == 0LL ? 0x8007000E : 0;
  if ( v14 )
  {
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            v14,
            a3,
            0xFFFFFFFFFFFFFFFFuLL,
            v13);
    if ( v15 < 0 )
    {
      CapabilityUtils::CapabilityDisplayData::`scalar deleting destructor'((CapabilityUtils::CapabilityDisplayData *)v14);
    }
    else
    {
      if ( a1 == 1 )
      {
        v17 = *(void **)(a2 + 72);
        v14[7] = v17 != 0LL ? 77 : -1;
        DeleteObject(v17);
      }
      else
      {
        v18 = *(_QWORD *)(a2 + 72);
        v14[7] = -1;
        *((_QWORD *)v14 + 4) = v18;
      }
      *((_QWORD *)v14 + 5) = *(_QWORD *)(a2 + 32);
      *((_QWORD *)v14 + 6) = *(_QWORD *)(a2 + 40);
      if ( a6 )
      {
        DpiForMonitorFromPoint = *(_DWORD *)(a6 + 64);
      }
      else if ( a5[1] )
      {
        DpiForMonitorFromPoint = *(_DWORD *)(*(_QWORD *)*a5 + 64LL);
      }
      else
      {
        DpiForMonitorFromPoint = ImmersiveContextMenuHelper::_GetDpiForMonitorFromPoint(a4, v16);
      }
      v14[16] = DpiForMonitorFromPoint;
      v20 = *(_DWORD *)(a2 + 8);
      if ( (v20 & 0x800) != 0 )
      {
        v14[6] = 2048;
        v21 = 2560;
      }
      else if ( *(_QWORD *)(a2 + 24) )
      {
        v14[6] = 16;
        v21 = 528;
      }
      else
      {
        v14[6] = 0;
        v21 = 512;
      }
      v22 = (v20 & 0x200) == 0;
      v14[14] = 0;
      v23 = v14[6];
      if ( !v22 )
        v23 = v21;
      v14[15] = a1;
      v14[6] = v23;
      *a8 = v14;
      *((_BYTE *)v14 + 68) = (a7 & 8) != 0;
    }
  }
  return (unsigned int)v15;
}
