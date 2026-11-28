/*
 * XREFs of UpdateProcThreadAttribute @ 0x180066F10
 * Callers:
 *     WerpLaunchAeDebug @ 0x1800DEF7C (WerpLaunchAeDebug.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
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
  int v10; // ebx
  SIZE_T v11; // rdx
  PPROC_THREAD_ATTRIBUTE ExtendedFlagsAttribute; // r9
  unsigned int Value; // ecx
  SIZE_T v15; // rax
  NTSTATUS v16; // ecx

  v8 = dwFlags;
  if ( (dwFlags & 0xFFFFFFFE) != 0 )
    goto LABEL_57;
  v10 = 1 << Attribute;
  if ( (Attribute & 0x40000) == 0 )
  {
    if ( lpAttributeList->LastAttribute == lpAttributeList->AttributeCount )
    {
      v16 = -1073741823;
      goto LABEL_48;
    }
    if ( (v10 & lpAttributeList->PresentFlags) != 0 )
    {
      v16 = 0x40000000;
      goto LABEL_48;
    }
    if ( lpPreviousValue )
    {
      v16 = -1073741580;
      goto LABEL_48;
    }
    if ( (dwFlags & 1) != 0 )
    {
LABEL_57:
      v16 = -1073741584;
      goto LABEL_48;
    }
  }
  if ( (Attribute & 0x20000) != 0 && lpReturnSize )
  {
    v16 = -1073741579;
    goto LABEL_48;
  }
  v11 = cbSize;
  ExtendedFlagsAttribute = &lpAttributeList->Attributes[lpAttributeList->LastAttribute];
  if ( Attribute > 0x60001 )
    goto LABEL_74;
  if ( (unsigned int)Attribute > 0x30003 )
  {
    if ( (_DWORD)Attribute != 196613 )
    {
      if ( (_DWORD)Attribute != 196614 )
      {
        if ( (_DWORD)Attribute == 393217 )
        {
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
            lpValue = (PVOID)*(unsigned int *)lpValue;
            if ( ((unsigned __int64)lpValue & 0xFFFFFFFFFFFFFFF8uLL) == 0 )
            {
              if ( (v8 & 1) == 0 )
                lpValue = (PVOID)(Value | (unsigned __int64)lpValue);
              if ( lpPreviousValue )
                *(_DWORD *)lpPreviousValue = Value;
              goto LABEL_18;
            }
            goto LABEL_64;
          }
          goto LABEL_47;
        }
        goto LABEL_74;
      }
      v15 = cbSize - 24;
LABEL_42:
      v16 = v15 != 0 ? 0xC0000004 : 0;
      goto LABEL_43;
    }
LABEL_41:
    v15 = cbSize - 4;
    goto LABEL_42;
  }
  if ( (_DWORD)Attribute == 196611 )
  {
    v15 = cbSize - 16;
    goto LABEL_42;
  }
  if ( (unsigned int)Attribute > 0x2000C )
  {
    if ( (_DWORD)Attribute != 131085 )
    {
      if ( (_DWORD)Attribute == 131086 || (_DWORD)Attribute == 131087 )
        goto LABEL_41;
      if ( (_DWORD)Attribute != 131088 )
      {
        switch ( (_DWORD)Attribute )
        {
          case 0x20011:
            v15 = cbSize - 524;
            goto LABEL_42;
          case 0x20012:
            goto LABEL_41;
          case 0x20013:
            v15 = cbSize - 276;
            goto LABEL_42;
        }
        goto LABEL_74;
      }
LABEL_53:
      v15 = cbSize - 8;
      goto LABEL_42;
    }
    goto LABEL_54;
  }
  switch ( (_DWORD)Attribute )
  {
    case 0x2000C:
    case 0x20000:
      goto LABEL_53;
    case 0x20002:
LABEL_54:
      v11 = cbSize;
      if ( cbSize && (cbSize & 7) == 0 )
        goto LABEL_18;
LABEL_47:
      v16 = -1073741820;
LABEL_48:
      BaseSetLastNTError(v16);
      return 0;
    case 0x20004:
      v15 = cbSize - 2;
      goto LABEL_42;
    case 0x20007:
      v11 = cbSize;
      if ( ((cbSize - 4) & 0xFFFFFFFFFFFFFFF3uLL) == 0 && cbSize != 12 )
        goto LABEL_18;
      goto LABEL_47;
    case 0x20008:
      v11 = cbSize;
      if ( cbSize && (cbSize & 1) == 0 && cbSize < 0xFFFF )
        goto LABEL_18;
      goto LABEL_64;
    case 0x20009:
      v11 = cbSize;
      if ( cbSize == 24 && !*((_DWORD *)lpValue + 5) )
        goto LABEL_18;
LABEL_64:
      v16 = -1073741811;
      goto LABEL_48;
    case 0x2000A:
      goto LABEL_53;
    case 0x2000B:
      goto LABEL_41;
  }
LABEL_74:
  v16 = -1073741637;
LABEL_43:
  if ( v16 < 0 )
    goto LABEL_48;
LABEL_18:
  ExtendedFlagsAttribute->Value = (ULONG_PTR)lpValue;
  if ( v10 )
  {
    ExtendedFlagsAttribute->Attribute = Attribute;
    ExtendedFlagsAttribute->Size = v11;
    ++lpAttributeList->LastAttribute;
    lpAttributeList->PresentFlags |= v10;
  }
  return 1;
}
