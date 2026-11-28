/*
 * XREFs of ?HResultFromRpcException@OutOfProcEncryptHandle@@AEAAJJ@Z @ 0x14006632C
 * Callers:
 *     ?EasDisableDeviceLockoutState@OutOfProcEncryptHandle@@UEAAJPEAX@Z @ 0x140065FA0 (-EasDisableDeviceLockoutState@OutOfProcEncryptHandle@@UEAAJPEAX@Z.c)
 *     ?EasGetDeviceLockoutData@OutOfProcEncryptHandle@@UEAAJPEAXPEAEPEAK@Z @ 0x140066020 (-EasGetDeviceLockoutData@OutOfProcEncryptHandle@@UEAAJPEAXPEAEPEAK@Z.c)
 *     ?EasIsDeviceLockable@OutOfProcEncryptHandle@@UEAAJPEAX@Z @ 0x1400660C0 (-EasIsDeviceLockable@OutOfProcEncryptHandle@@UEAAJPEAX@Z.c)
 *     ?EasLockDevice@OutOfProcEncryptHandle@@UEAAJPEAX@Z @ 0x140066130 (-EasLockDevice@OutOfProcEncryptHandle@@UEAAJPEAX@Z.c)
 *     ?EasQueryProtectionStatus@OutOfProcEncryptHandle@@UEAAJPEAW4_EasEncryptProvProtectionStatus_@@PEAJ@Z @ 0x1400661B0 (-EasQueryProtectionStatus@OutOfProcEncryptHandle@@UEAAJPEAW4_EasEncryptProvProtectionStatus_@@PE.c)
 *     ?EasUpdateDeviceLockoutState@OutOfProcEncryptHandle@@UEAAJPEAXPEAEK@Z @ 0x140066250 (-EasUpdateDeviceLockoutState@OutOfProcEncryptHandle@@UEAAJPEAXPEAEK@Z.c)
 *     ?EasValidateDeviceLockoutState@OutOfProcEncryptHandle@@UEAAJPEAX@Z @ 0x1400662D0 (-EasValidateDeviceLockoutState@OutOfProcEncryptHandle@@UEAAJPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OutOfProcEncryptHandle::HResultFromRpcException(OutOfProcEncryptHandle *this, int a2)
{
  if ( !a2 )
    return 0LL;
  if ( a2 >= 0 )
  {
    return (unsigned __int16)a2 | 0x80070000;
  }
  else if ( (a2 & 0x1FFF0000) != 0x10000 )
  {
    a2 |= 0x10000000u;
  }
  return (unsigned int)a2;
}
