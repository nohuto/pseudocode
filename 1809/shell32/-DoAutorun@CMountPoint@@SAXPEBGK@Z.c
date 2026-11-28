/*
 * XREFs of ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x18041CCF4
 * Callers:
 *     SHELL32_CMountPoint_DoAutorun @ 0x180274180 (SHELL32_CMountPoint_DoAutorun.c)
 *     ?_AutorunPromptThreadProc@@YAKPEAX@Z @ 0x18041CF80 (-_AutorunPromptThreadProc@@YAKPEAX@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x180430348 (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x1804304F4 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x180054DF0 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800BC890 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x180268300 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x180269008 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x180269CF4 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?Release@CAutoPlayParams@@UEAAKXZ @ 0x18026AAB0 (-Release@CAutoPlayParams@@UEAAKXZ.c)
 */

void __fastcall CMountPoint::DoAutorun(unsigned __int16 *pszName, int a2)
{
  CAutoPlayParams *v4; // rax
  CAutoPlayParams *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  CMountPoint *v8; // [rsp+40h] [rbp+18h] BYREF

  if ( (int)CMountPoint::GetMountPoint((__int64)pszName, 1u, &v8) >= 0 )
  {
    v4 = (CAutoPlayParams *)DirectUI::HAllocAndZero((DirectUI *)0x68);
    v5 = v4;
    if ( v4 )
    {
      *((_DWORD *)v4 + 2) = 1;
      *(_QWORD *)v4 = &CAutoPlayParams::`vftable';
      *((_QWORD *)v4 + 7) = 0LL;
      *((_QWORD *)v4 + 11) = 0LL;
      *((_QWORD *)v4 + 12) = 0LL;
      *((_QWORD *)v4 + 4) = 0LL;
    }
    else
    {
      v5 = 0LL;
    }
    if ( v5 )
    {
      if ( (int)CAutoPlayParams::Init(v5, v8, pszName, a2) >= 0 )
      {
        if ( (a2 & 4) != 0 )
          CAutoPlayParams::PromptUser(v5, 83, 0LL);
        else
          CAutoPlayParams::DoAutorun(v5, v6, v7);
      }
      CAutoPlayParams::Release(v5);
    }
    CMountPoint::Release(v8);
  }
}
