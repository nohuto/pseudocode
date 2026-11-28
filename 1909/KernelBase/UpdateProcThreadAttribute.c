/*
 * XREFs of UpdateProcThreadAttribute @ 0x1800748E0
 * Callers:
 *     WerpLaunchAeDebug @ 0x1800EFD4C (WerpLaunchAeDebug.c)
 *     _CreatePseudoConsole @ 0x1800F2218 (_CreatePseudoConsole.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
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
  ULONG_PTR v7; // rsi
  char v8; // r11
  int v10; // edi
  NTSTATUS v11; // ecx
  PPROC_THREAD_ATTRIBUTE ExtendedFlagsAttribute; // rbx
  SIZE_T v13; // rdx
  SIZE_T v14; // rax
  unsigned int Value; // ecx

  v7 = (ULONG_PTR)lpValue;
  v8 = dwFlags;
  if ( (dwFlags & 0xFFFFFFFE) != 0 )
    goto LABEL_78;
  v10 = 1 << Attribute;
  if ( (Attribute & 0x40000) == 0 )
  {
    if ( lpAttributeList->LastAttribute == lpAttributeList->AttributeCount )
    {
      v11 = -1073741823;
LABEL_79:
      BaseSetLastNTError(v11);
      return 0;
    }
    if ( (v10 & lpAttributeList->PresentFlags) != 0 )
    {
      v11 = 0x40000000;
      goto LABEL_79;
    }
    if ( lpPreviousValue )
    {
      v11 = -1073741580;
      goto LABEL_79;
    }
    if ( (dwFlags & 1) != 0 )
    {
LABEL_78:
      v11 = -1073741584;
      goto LABEL_79;
    }
  }
  if ( (Attribute & 0x20000) != 0 && lpReturnSize )
  {
    v11 = -1073741579;
    goto LABEL_79;
  }
  ExtendedFlagsAttribute = &lpAttributeList->Attributes[lpAttributeList->LastAttribute];
  if ( Attribute > 0x30003 )
  {
    if ( Attribute == 196613 )
    {
      v13 = cbSize;
      if ( cbSize == 4 )
        goto LABEL_75;
      v11 = -1073741820;
      goto LABEL_74;
    }
    if ( Attribute == 196614 )
    {
      v13 = cbSize;
      v14 = cbSize - 24;
      goto LABEL_36;
    }
    if ( Attribute != 393217 )
      goto LABEL_61;
    v13 = cbSize;
    if ( cbSize == 4 )
    {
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
      v7 = *(unsigned int *)lpValue;
      if ( (v7 & 0xFFFFFFFFFFFFFFF8uLL) != 0 )
        goto LABEL_27;
      if ( (v8 & 1) == 0 )
        v7 |= Value;
      if ( lpPreviousValue )
        *(_DWORD *)lpPreviousValue = Value;
      goto LABEL_75;
    }
LABEL_30:
    v11 = -1073741820;
    goto LABEL_79;
  }
  if ( Attribute == 196611 )
  {
    v13 = cbSize;
    v14 = cbSize - 16;
    goto LABEL_36;
  }
  if ( Attribute > 0x2000E )
  {
    if ( Attribute != 131087 )
    {
      if ( Attribute == 131088 )
        goto LABEL_35;
      if ( Attribute == 131089 )
      {
        v13 = cbSize;
        v14 = cbSize - 524;
        goto LABEL_36;
      }
      if ( Attribute != 131090 )
      {
        if ( Attribute == 131091 )
        {
          v13 = cbSize;
          v14 = cbSize - 276;
          goto LABEL_36;
        }
        if ( Attribute == 131092 )
          goto LABEL_24;
        if ( Attribute != 131093 && Attribute != 131094 )
        {
          if ( Attribute != 131095 )
            goto LABEL_61;
          v13 = cbSize;
          v14 = cbSize - 56;
          goto LABEL_36;
        }
        goto LABEL_35;
      }
    }
    goto LABEL_44;
  }
  if ( Attribute == 131086 )
    goto LABEL_44;
  if ( Attribute > 0x20009 )
  {
    if ( Attribute == 131082 )
      goto LABEL_35;
    if ( Attribute != 131083 )
    {
      if ( Attribute != 131084 )
        goto LABEL_32;
LABEL_35:
      v13 = cbSize;
      v14 = cbSize - 8;
      goto LABEL_36;
    }
LABEL_44:
    v13 = cbSize;
    v14 = cbSize - 4;
    goto LABEL_36;
  }
  switch ( Attribute )
  {
    case 0x20009uLL:
      v13 = cbSize;
      if ( cbSize != 24 || *((_DWORD *)lpValue + 5) )
        goto LABEL_27;
      goto LABEL_75;
    case 0x20000uLL:
      goto LABEL_35;
    case 0x20002uLL:
LABEL_32:
      v13 = cbSize;
      if ( cbSize && (cbSize & 7) == 0 )
        goto LABEL_75;
      goto LABEL_30;
    case 0x20004uLL:
      v13 = cbSize;
      v14 = cbSize - 2;
LABEL_36:
      v11 = v14 != 0 ? 0xC0000004 : 0;
LABEL_74:
      if ( v11 < 0 )
        goto LABEL_79;
      goto LABEL_75;
    case 0x20007uLL:
      v13 = cbSize;
      if ( ((cbSize - 4) & 0xFFFFFFFFFFFFFFF3uLL) == 0 && cbSize != 12 )
        goto LABEL_75;
      goto LABEL_30;
  }
  if ( Attribute != 131080 )
  {
LABEL_61:
    v11 = -1073741637;
    goto LABEL_79;
  }
LABEL_24:
  v13 = cbSize;
  if ( !cbSize || (cbSize & 1) != 0 || cbSize >= 0xFFFF )
  {
LABEL_27:
    v11 = -1073741811;
    goto LABEL_79;
  }
LABEL_75:
  ExtendedFlagsAttribute->Value = v7;
  if ( v10 )
  {
    ExtendedFlagsAttribute->Attribute = Attribute;
    ExtendedFlagsAttribute->Size = v13;
    ++lpAttributeList->LastAttribute;
    lpAttributeList->PresentFlags |= v10;
  }
  return 1;
}
