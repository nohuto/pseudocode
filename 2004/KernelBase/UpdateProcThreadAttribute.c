/*
 * XREFs of UpdateProcThreadAttribute @ 0x1800749D0
 * Callers:
 *     WerpLaunchAeDebug @ 0x1800FA9A0 (WerpLaunchAeDebug.c)
 *     _CreatePseudoConsole @ 0x1800FCB08 (_CreatePseudoConsole.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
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
  unsigned __int64 v7; // rsi
  char v8; // r11
  int v10; // edi
  NTSTATUS v11; // ecx
  PPROC_THREAD_ATTRIBUTE ExtendedFlagsAttribute; // rbx
  DWORD_PTR v13; // rax
  SIZE_T v14; // rdx
  SIZE_T v15; // rax
  bool v16; // zf
  unsigned int Value; // ecx

  v7 = (unsigned __int64)lpValue;
  v8 = dwFlags;
  if ( (dwFlags & 0xFFFFFFFE) != 0 )
    goto LABEL_81;
  v10 = 1 << Attribute;
  if ( (Attribute & 0x40000) == 0 )
  {
    if ( lpAttributeList->LastAttribute == lpAttributeList->AttributeCount )
    {
      v11 = -1073741823;
LABEL_82:
      BaseSetLastNTError(v11);
      return 0;
    }
    if ( (v10 & lpAttributeList->PresentFlags) != 0 )
    {
      v11 = 0x40000000;
      goto LABEL_82;
    }
    if ( lpPreviousValue )
    {
      v11 = -1073741580;
      goto LABEL_82;
    }
    if ( (dwFlags & 1) != 0 )
    {
LABEL_81:
      v11 = -1073741584;
      goto LABEL_82;
    }
  }
  if ( (Attribute & 0x20000) != 0 && lpReturnSize )
  {
    v11 = -1073741579;
    goto LABEL_82;
  }
  ExtendedFlagsAttribute = &lpAttributeList->Attributes[lpAttributeList->LastAttribute];
  if ( Attribute > 0x30003 )
  {
    if ( Attribute == 196613 )
    {
      v14 = cbSize;
      if ( cbSize == 4 )
        goto LABEL_78;
      v11 = -1073741820;
      goto LABEL_77;
    }
    if ( Attribute != 196614 )
    {
      if ( Attribute != 393217 )
        goto LABEL_64;
      v14 = cbSize;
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
          v7 = (unsigned int)v7 | (unsigned __int64)Value;
        if ( lpPreviousValue )
          *(_DWORD *)lpPreviousValue = Value;
        goto LABEL_78;
      }
LABEL_30:
      v11 = -1073741820;
      goto LABEL_82;
    }
    v14 = cbSize;
    v15 = cbSize - 24;
LABEL_36:
    v11 = v15 != 0 ? 0xC0000004 : 0;
LABEL_77:
    if ( v11 < 0 )
      goto LABEL_82;
    goto LABEL_78;
  }
  if ( Attribute == 196611 )
  {
    v14 = cbSize;
    v15 = cbSize - 16;
    goto LABEL_36;
  }
  if ( Attribute <= 0x2000F )
  {
    if ( Attribute == 131087 )
      goto LABEL_46;
    if ( Attribute <= 0x20009 )
    {
      if ( Attribute == 131081 )
      {
        v14 = cbSize;
        if ( cbSize != 24 || *((_DWORD *)lpValue + 5) )
          goto LABEL_27;
        goto LABEL_78;
      }
      if ( Attribute != 0x20000 )
      {
        if ( Attribute != 131074 )
        {
          if ( Attribute != 131076 )
          {
            v13 = Attribute - 131079;
            if ( Attribute != 131079 )
              goto LABEL_23;
            goto LABEL_28;
          }
          v14 = cbSize;
          v15 = cbSize - 2;
          goto LABEL_36;
        }
        goto LABEL_32;
      }
      goto LABEL_35;
    }
    if ( Attribute == 131082 )
      goto LABEL_35;
    if ( Attribute == 131083 )
    {
LABEL_46:
      v14 = cbSize;
      v15 = cbSize - 4;
      goto LABEL_36;
    }
    if ( Attribute != 131084 )
    {
      if ( Attribute == 131085 )
      {
LABEL_32:
        v14 = cbSize;
        if ( cbSize && (cbSize & 7) == 0 )
          goto LABEL_78;
        goto LABEL_30;
      }
      v16 = Attribute == 131086;
LABEL_45:
      if ( !v16 )
        goto LABEL_64;
      goto LABEL_46;
    }
LABEL_35:
    v14 = cbSize;
    v15 = cbSize - 8;
    goto LABEL_36;
  }
  if ( Attribute > 0x20015 )
  {
    if ( Attribute != 131094 )
    {
      if ( Attribute == 131095 )
      {
        v14 = cbSize;
        v15 = cbSize - 56;
        goto LABEL_36;
      }
      if ( Attribute == 131096 )
      {
LABEL_28:
        v14 = cbSize;
        if ( ((cbSize - 4) & 0xFFFFFFFFFFFFFFF3uLL) == 0 && cbSize != 12 )
          goto LABEL_78;
        goto LABEL_30;
      }
      v16 = Attribute == 131098;
      goto LABEL_45;
    }
    goto LABEL_35;
  }
  switch ( Attribute )
  {
    case 0x20015uLL:
    case 0x20010uLL:
      goto LABEL_35;
    case 0x20011uLL:
      v14 = cbSize;
      v15 = cbSize - 524;
      goto LABEL_36;
    case 0x20012uLL:
      goto LABEL_46;
  }
  v13 = Attribute - 131091;
  if ( Attribute == 131091 )
  {
    v14 = cbSize;
    v15 = cbSize - 276;
    goto LABEL_36;
  }
LABEL_23:
  if ( v13 != 1 )
  {
LABEL_64:
    v11 = -1073741637;
    goto LABEL_82;
  }
  v14 = cbSize;
  if ( !cbSize || (cbSize & 1) != 0 || cbSize >= 0xFFFF )
  {
LABEL_27:
    v11 = -1073741811;
    goto LABEL_82;
  }
LABEL_78:
  ExtendedFlagsAttribute->Value = v7;
  if ( v10 )
  {
    ExtendedFlagsAttribute->Attribute = Attribute;
    ExtendedFlagsAttribute->Size = v14;
    ++lpAttributeList->LastAttribute;
    lpAttributeList->PresentFlags |= v10;
  }
  return 1;
}
