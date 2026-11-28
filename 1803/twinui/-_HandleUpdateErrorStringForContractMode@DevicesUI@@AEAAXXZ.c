/*
 * XREFs of ?_HandleUpdateErrorStringForContractMode@DevicesUI@@AEAAXXZ @ 0x1803F3148
 * Callers:
 *     ?_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z @ 0x1803F502C (-_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x1803F204C (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 *     ?_IsPlayToSourceProtected@@YA_NPEAUDeviceFlow@@@Z @ 0x1803F3674 (-_IsPlayToSourceProtected@@YA_NPEAUDeviceFlow@@@Z.c)
 */

void __fastcall DevicesUI::_HandleUpdateErrorStringForContractMode(DevicesUI *this)
{
  int v1; // eax
  UINT v2; // edi
  int v4; // ebx
  bool v5; // zf
  __int64 v6; // rcx
  int v7; // edx
  WCHAR Buffer[256]; // [rsp+20h] [rbp-218h] BYREF

  v1 = *((_DWORD *)this + 80);
  v2 = 0;
  if ( v1 == -1 )
  {
LABEL_6:
    v4 = *((_DWORD *)this + 112);
    SetDescendentLayoutPos(this, L"eProgressArea", -3, 0);
    v5 = v4 == 1;
LABEL_7:
    LOBYTE(v2) = !v5;
    v2 += 9539;
    goto LABEL_8;
  }
  if ( v1 )
  {
    if ( v1 != 1 && v1 != 3 )
    {
      if ( v1 != 4 )
        goto LABEL_8;
      goto LABEL_6;
    }
    LOBYTE(v2) = *((_DWORD *)this + 112) != 1;
    v2 += 9536;
  }
  else
  {
    v6 = *((_QWORD *)this + 85);
    if ( *(_BYTE *)v6 )
    {
      if ( !*(_BYTE *)(v6 + 1) )
      {
        v5 = *((_DWORD *)this + 112) == 1;
        goto LABEL_7;
      }
      v7 = *((_DWORD *)this + 112);
      if ( *(_DWORD *)(v6 + 4) + *(_DWORD *)(v6 + 8) )
      {
        if ( v7 == 1 )
          v2 = 9539;
        else
          v2 = _IsPlayToSourceProtected((struct DeviceFlow *)v6) ? 9544 : 9540;
      }
      else if ( v7 == 1 )
      {
        v2 = 9542;
      }
      else
      {
        v2 = _IsPlayToSourceProtected((struct DeviceFlow *)v6) + 9543;
      }
    }
    else
    {
      LOBYTE(v2) = *((_DWORD *)this + 112) != 1;
      v2 += 9533;
    }
  }
LABEL_8:
  if ( v2 != *((_DWORD *)this + 130) )
  {
    *((_DWORD *)this + 130) = v2;
    if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v2, Buffer, 255) - 1) <= 0xFE )
      DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 60), (const unsigned __int16 *)Buffer);
  }
}
