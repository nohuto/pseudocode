/*
 * XREFs of GetExtensionRegPath @ 0x1800CCDC8
 * Callers:
 *     EnumerateExtensionNames @ 0x1800CD100 (EnumerateExtensionNames.c)
 *     GetExtensionApplicationUserModelId @ 0x1800CD350 (GetExtensionApplicationUserModelId.c)
 *     GetExtensionProperty @ 0x1800CD9B0 (GetExtensionProperty.c)
 *     GetExtensionProperty2 @ 0x1800CDC30 (GetExtensionProperty2.c)
 *     SetExtensionProperty @ 0x1800CDF20 (SetExtensionProperty.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x180040248 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x1800402B8 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x180040334 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall GetExtensionRegPath(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        int (**a5)(Common::StringBufferBuilder *__hidden this, unsigned int))
{
  int inserted; // ebx
  __int64 v10; // rdx
  int (**v12[4])(Common::StringBufferBuilder *__hidden, unsigned int); // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  v12[1] = a5;
  v12[0] = (int (**)(Common::StringBufferBuilder *__hidden, unsigned int))&Common::StringBufferBuilder::`vftable';
  v12[2] = a5;
  inserted = Common::StringBuilder::InsertChars(
               v12,
               *(_DWORD *)a5,
               L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\PackageRepository\\Packages",
               0x6Du);
  if ( inserted < 0 )
  {
    v10 = 48LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)inserted);
    return (unsigned int)inserted;
  }
  inserted = Common::StringBuilder::AppendChar(v12, 92);
  if ( inserted < 0 )
  {
    v10 = 49LL;
    goto LABEL_3;
  }
  inserted = Common::StringBuilder::AppendString((Common::StringBuilder *)v12, a1);
  if ( inserted < 0 )
  {
    v10 = 50LL;
    goto LABEL_3;
  }
  if ( a2 )
  {
    inserted = Common::StringBuilder::AppendChar(v12, 92);
    if ( inserted < 0 )
    {
      v10 = 53LL;
      goto LABEL_3;
    }
    inserted = Common::StringBuilder::AppendString((Common::StringBuilder *)v12, a2);
    if ( inserted < 0 )
    {
      v10 = 54LL;
      goto LABEL_3;
    }
    if ( a3 )
    {
      inserted = Common::StringBuilder::AppendChar(v12, 92);
      if ( inserted < 0 )
      {
        v10 = 57LL;
        goto LABEL_3;
      }
      inserted = Common::StringBuilder::AppendString((Common::StringBuilder *)v12, a3);
      if ( inserted < 0 )
      {
        v10 = 58LL;
        goto LABEL_3;
      }
      if ( a4 )
      {
        inserted = Common::StringBuilder::AppendChar(v12, 92);
        if ( inserted < 0 )
        {
          v10 = 61LL;
          goto LABEL_3;
        }
        inserted = Common::StringBuilder::AppendString((Common::StringBuilder *)v12, a4);
        if ( inserted < 0 )
        {
          v10 = 62LL;
          goto LABEL_3;
        }
      }
    }
  }
  return 0LL;
}
