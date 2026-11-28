/*
 * XREFs of ??_G?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@QAEPAXI@Z @ 0x69BE4802
 * Callers:
 *     ??1CPackageInformation@@EAE@XZ @ 0x698E0B27 (--1CPackageInformation@@EAE@XZ.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@@@@@QAEJI@Z @ 0x69BE59DE (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@$0PPPPPPPO@V-$.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<IApplicationTileInformation>::`scalar deleting destructor'(int *this, int a2)
{
  int v3; // ecx

  v3 = *this;
  if ( v3 )
  {
    *this = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return this;
}
