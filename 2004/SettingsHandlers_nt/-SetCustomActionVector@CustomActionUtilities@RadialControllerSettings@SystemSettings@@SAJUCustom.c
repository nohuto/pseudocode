/*
 * XREFs of ?SetCustomActionVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJUCustomAction_BaseKeyType@23@UCustomAction_ModifierKeyType@23@AEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801B9DEC
 * Callers:
 *     ?SetRotateRight_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18019C43C (-SetRotateRight_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@System.c)
 *     ?SetRotateLeft_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18019C580 (-SetRotateLeft_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemS.c)
 *     ?SetClick_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18019C6C0 (-SetClick_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettin.c)
 *     ?SetRotateLeft_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18019C804 (-SetRotateLeft_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSetti.c)
 *     ?SetClick_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18019C954 (-SetClick_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@.c)
 *     ?SetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18019D290 (-SetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPE.c)
 * Callees:
 *     ?_Reserve@?$vector@HV?$allocator@H@std@@@std@@IEAAX_K@Z @ 0x1801A4214 (-_Reserve@-$vector@HV-$allocator@H@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CustomActionUtilities::SetCustomActionVector(
        int *a1,
        __int64 a2,
        unsigned __int64 *a3,
        const char *a4)
{
  unsigned __int64 v6; // rcx
  char v7; // r14
  int *v8; // r15
  __int64 v9; // r12
  int v10; // esi
  __int64 v12; // rsi
  __int64 v13; // rdi
  int v14; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v17; // [rsp+58h] [rbp+10h] BYREF

  try
  {
    v6 = *a3;
    a3[1] = *a3;
    v7 = 1;
    if ( *(_DWORD *)(a2 + 12) != -1 )
    {
      v8 = *(int **)a2;
      v9 = *(_QWORD *)a2 + 4LL * *(int *)(a2 + 8);
      while ( v8 != (int *)v9 )
      {
        v10 = *v8;
        v17 = *v8;
        if ( (unsigned __int64)&v17 < v6 && *a3 <= (unsigned __int64)&v17 )
        {
          v12 = (__int64)((__int64)&v17 - *a3) >> 2;
          if ( v6 == a3[2] )
            std::vector<int>::_Reserve(a3);
          *(_DWORD *)a3[1] = *(_DWORD *)(*a3 + 4 * v12);
        }
        else
        {
          if ( v6 == a3[2] )
            std::vector<int>::_Reserve(a3);
          *(_DWORD *)a3[1] = v10;
        }
        a3[1] += 4LL;
        v6 = a3[1];
        ++v8;
      }
    }
    if ( a1[1] != -1 )
    {
      if ( (unsigned __int64)a1 >= v6 || *a3 > (unsigned __int64)a1 )
        v7 = 0;
      if ( v7 )
      {
        v13 = (__int64)((__int64)a1 - *a3) >> 2;
        if ( v6 == a3[2] )
          std::vector<int>::_Reserve(a3);
        v14 = *(_DWORD *)(*a3 + 4 * v13);
      }
      else
      {
        if ( v6 == a3[2] )
          std::vector<int>::_Reserve(a3);
        v14 = *a1;
      }
      *(_DWORD *)a3[1] = v14;
      a3[1] += 4LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x16E,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
                           a4);
  }
  return 0LL;
}
