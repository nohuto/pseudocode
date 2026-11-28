/*
 * XREFs of UpdateProcThreadAttribute @ 0x180074410
 * Callers:
 *     WerpLaunchAeDebug @ 0x1800FA93C (WerpLaunchAeDebug.c)
 *     _CreatePseudoConsole @ 0x1800FCAA8 (_CreatePseudoConsole.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 */

BOOL __stdcall UpdateProcThreadAttribute(
        LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList,
        DWORD dwFlags,
        DWORD_PTR Attribute,
        PVOID lpValue,
        SIZE_T cbSize,
        PVOID lpPreviousValue,
        PSIZE_T lpReturnSize)
{
  char v8; // r11
  int v10; // edi
  NTSTATUS v11; // ecx
  PPROC_THREAD_ATTRIBUTE ExtendedFlagsAttribute; // r9
  SIZE_T v13; // rdx
  SIZE_T v14; // rax
  unsigned int Value; // ecx

  v8 = dwFlags;
  if ( (dwFlags & 0xFFFFFFFE) != 0 )
    goto LABEL_57;
  v10 = 1 << Attribute;
  if ( (Attribute & 0x40000) == 0 )
  {
    if ( lpAttributeList->LastAttribute == lpAttributeList->AttributeCount )
    {
      v11 = -1073741823;
LABEL_58:
      BaseSetLastNTError(v11);
      return 0;
    }
    if ( (v10 & lpAttributeList->PresentFlags) != 0 )
    {
      v11 = 0x40000000;
      goto LABEL_58;
    }
    if ( lpPreviousValue )
    {
      v11 = -1073741580;
      goto LABEL_58;
    }
    if ( (dwFlags & 1) != 0 )
    {
LABEL_57:
      v11 = -1073741584;
      goto LABEL_58;
    }
  }
  if ( (Attribute & 0x20000) != 0 && lpReturnSize )
  {
    v11 = -1073741579;
    goto LABEL_58;
  }
  ExtendedFlagsAttribute = &lpAttributeList->Attributes[lpAttributeList->LastAttribute];
  if ( Attribute <= 0x30003 )
  {
    if ( Attribute != 196611 )
    {
      switch ( Attribute )
      {
        case 0x20000uLL:
        case 0x2000AuLL:
        case 0x2000CuLL:
        case 0x20010uLL:
        case 0x20015uLL:
        case 0x20016uLL:
          v13 = cbSize;
          v14 = cbSize - 8;
          goto LABEL_17;
        case 0x20002uLL:
        case 0x2000DuLL:
          v13 = cbSize;
          if ( !cbSize || (cbSize & 7) != 0 )
            goto LABEL_20;
          goto LABEL_54;
        case 0x20004uLL:
          v13 = cbSize;
          v14 = cbSize - 2;
          goto LABEL_17;
        case 0x20007uLL:
        case 0x20018uLL:
          v13 = cbSize;
          if ( ((cbSize - 4) & 0xFFFFFFFFFFFFFFF3uLL) != 0 || cbSize == 12 )
            goto LABEL_20;
          goto LABEL_54;
        case 0x20008uLL:
        case 0x20014uLL:
          v13 = cbSize;
          if ( !cbSize || (cbSize & 1) != 0 || cbSize >= 0xFFFF )
            goto LABEL_28;
          goto LABEL_54;
        case 0x20009uLL:
          v13 = cbSize;
          if ( cbSize != 24 || *((_DWORD *)lpValue + 5) )
            goto LABEL_28;
          goto LABEL_54;
        case 0x2000BuLL:
        case 0x2000EuLL:
        case 0x2000FuLL:
        case 0x20012uLL:
          v13 = cbSize;
          v14 = cbSize - 4;
          goto LABEL_17;
        case 0x20011uLL:
          v13 = cbSize;
          v14 = cbSize - 524;
          goto LABEL_17;
        case 0x20013uLL:
          v13 = cbSize;
          v14 = cbSize - 276;
          goto LABEL_17;
        case 0x20017uLL:
          v13 = cbSize;
          v14 = cbSize - 56;
          goto LABEL_17;
        default:
          goto LABEL_40;
      }
    }
    v13 = cbSize;
    v14 = cbSize - 16;
    goto LABEL_17;
  }
  if ( Attribute == 196613 )
  {
    v13 = cbSize;
    if ( cbSize == 4 )
      goto LABEL_54;
    v11 = -1073741820;
    goto LABEL_53;
  }
  if ( Attribute == 196614 )
  {
    v13 = cbSize;
    v14 = cbSize - 24;
LABEL_17:
    v11 = v14 != 0 ? 0xC0000004 : 0;
LABEL_53:
    if ( v11 < 0 )
      goto LABEL_58;
    goto LABEL_54;
  }
  if ( Attribute != 393217 )
  {
LABEL_40:
    v11 = -1073741637;
    goto LABEL_58;
  }
  v13 = cbSize;
  if ( cbSize != 4 )
  {
LABEL_20:
    v11 = -1073741820;
    goto LABEL_58;
  }
  if ( lpAttributeList->ExtendedFlagsAttribute )
  {
    ExtendedFlagsAttribute = lpAttributeList->ExtendedFlagsAttribute;
    v10 = 0;
    Value = ExtendedFlagsAttribute->Value;
  }
  else
  {
    lpAttributeList->ExtendedFlagsAttribute = ExtendedFlagsAttribute;
    Value = 0;
  }
  lpValue = (PVOID)*(unsigned int *)lpValue;
  if ( ((unsigned __int64)lpValue & 0xFFFFFFFFFFFFFFF8uLL) != 0 )
  {
LABEL_28:
    v11 = -1073741811;
    goto LABEL_58;
  }
  if ( (v8 & 1) == 0 )
    lpValue = (PVOID)((unsigned int)lpValue | (unsigned __int64)Value);
  if ( lpPreviousValue )
    *(_DWORD *)lpPreviousValue = Value;
LABEL_54:
  ExtendedFlagsAttribute->Value = (ULONG_PTR)lpValue;
  if ( v10 )
  {
    ExtendedFlagsAttribute->Attribute = Attribute;
    ExtendedFlagsAttribute->Size = v13;
    ++lpAttributeList->LastAttribute;
    lpAttributeList->PresentFlags |= v10;
  }
  return 1;
}
