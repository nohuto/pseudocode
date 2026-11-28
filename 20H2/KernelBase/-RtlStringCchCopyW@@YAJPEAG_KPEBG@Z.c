/*
 * XREFs of ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800127E0
 * Callers:
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180002030 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetSubfolderPath@StateSpace@@AEAAJPEBUBucketRootPath@1@PEBGIPEAGPEAI@Z @ 0x180005848 (-GetSubfolderPath@StateSpace@@AEAAJPEBUBucketRootPath@1@PEBGIPEAGPEAI@Z.c)
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x18000DEF4 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 *     ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x1800129D4 (-GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z.c)
 *     _lambda_f46cf218f6db0a6b0dfa4589ae179672_::operator() @ 0x180012AA4 (_lambda_f46cf218f6db0a6b0dfa4589ae179672_--operator().c)
 *     ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x180014290 (-GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     _lambda_d4681cdaa059e178347204ee6d70787c_::operator() @ 0x180014984 (_lambda_d4681cdaa059e178347204ee6d70787c_--operator().c)
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z @ 0x180014CE0 (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x1800196F4 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     GetAppContainerNamedObjectPath @ 0x18007CC00 (GetAppContainerNamedObjectPath.c)
 *     ?GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18007FEF8 (-GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     _lambda_c6309a0ff8489f6b0e671ca83e933343_::operator() @ 0x180080634 (_lambda_c6309a0ff8489f6b0e671ca83e933343_--operator().c)
 *     ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180085298 (-GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180085474 (-GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     _lambda_153c375de5f33f17a56417359c7fbf3b_::operator() @ 0x180085608 (_lambda_153c375de5f33f17a56417359c7fbf3b_--operator().c)
 *     GetCurrentConsoleFontEx @ 0x180086C90 (GetCurrentConsoleFontEx.c)
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x180106780 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     _anonymous_namespace_::TemporarilyAppendFileNameToPath::Append @ 0x180111884 (_anonymous_namespace_--TemporarilyAppendFileNameToPath--Append.c)
 *     ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x180111C20 (-InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     SetCurrentConsoleFontEx @ 0x1801206F0 (SetCurrentConsoleFontEx.c)
 *     DnsHostnameToComputerNameExW @ 0x18012B390 (DnsHostnameToComputerNameExW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCchCopyW(char *a1, __int64 a2, char *a3)
{
  signed int v3; // r9d
  __int64 v4; // r10
  signed __int64 v5; // r8
  unsigned __int16 v6; // ax
  unsigned __int16 *v7; // rax

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -1073741811;
  if ( v3 < 0 )
  {
    if ( a2 )
      *(_WORD *)a1 = 0;
  }
  else
  {
    if ( a2 )
    {
      v4 = 2147483646 - a2;
      v5 = a3 - a1;
      do
      {
        if ( !(v4 + a2) )
          break;
        v6 = *(_WORD *)&a1[v5];
        if ( !v6 )
          break;
        *(_WORD *)a1 = v6;
        a1 += 2;
        --a2;
      }
      while ( a2 );
    }
    v7 = (unsigned __int16 *)(a1 - 2);
    if ( a2 )
      v7 = (unsigned __int16 *)a1;
    v3 = a2 == 0 ? 0x80000005 : 0;
    *v7 = 0;
  }
  return (unsigned int)v3;
}
