/*
 * XREFs of ?GetClickBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1801BB7FC
 * Callers:
 *     ?GetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18019E930 (-GetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJQEAPEBGHPEAPEAUIInspectable@@@Z @ 0x1801BB56C (-GetPossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJQEAPEBGHPEA.c)
 *     ?GetBaseKey_PossibleValues_ResourceVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAEAV?$vector@PEBGV?$allocator@PEBG@std@@@std@@@Z @ 0x1801BB7A4 (-GetBaseKey_PossibleValues_ResourceVector@CustomActionUtilities@RadialControllerSettings@SystemS.c)
 *     ?push_back@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAAXAEBQEBG@Z @ 0x1801BBE34 (-push_back@-$vector@PEBGV-$allocator@PEBG@std@@@std@@QEAAXAEBQEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CustomActionUtilities::GetClickBaseKey_PossibleValues(
        struct IInspectable **a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int BaseKey_PossibleValues_ResourceVector; // eax
  unsigned int v6; // ebx
  const char *v8; // r9
  unsigned __int16 **v9; // rbx
  signed __int64 v10; // rdx
  struct IInspectable **v11; // r8
  const unsigned __int16 **v12; // rcx
  int PossibleValues; // eax
  unsigned int v14; // edi
  unsigned __int16 **v15[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v17; // [rsp+50h] [rbp+8h]

  *a1 = 0LL;
  memset(v15, 0, 24);
  BaseKey_PossibleValues_ResourceVector = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetBaseKey_PossibleValues_ResourceVector(
                                            (__int64)v15,
                                            a2,
                                            a3,
                                            a4);
  v6 = BaseKey_PossibleValues_ResourceVector;
  if ( BaseKey_PossibleValues_ResourceVector < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
      (const char *)(unsigned int)BaseKey_PossibleValues_ResourceVector);
    if ( v15[0] )
      operator delete(v15[0]);
    return v6;
  }
  try
  {
    std::vector<unsigned short const *>::push_back(v15, &off_18038F838);
    v9 = v15[0];
    v10 = v15[1] - v15[0];
    v11 = a1;
    v12 = (const unsigned __int16 **)v15[0];
  }
  catch ( ... )
  {
    v17 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x114,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
            v8);
    if ( v15[0] )
      operator delete(v15[0]);
    return v17;
  }
  PossibleValues = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetPossibleValues(v12, v10, v11);
  v14 = PossibleValues;
  if ( PossibleValues >= 0 )
  {
    if ( v9 )
      operator delete(v9);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x116,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
      (const char *)(unsigned int)PossibleValues);
    if ( v9 )
      operator delete(v9);
    return v14;
  }
}
