/*
 * XREFs of ??$?0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z @ 0x18027CCC4
 * Callers:
 *     ?AddAudioElement@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@@Z @ 0x18027D000 (-AddAudioElement@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@.c)
 *     ?SetToastImageSrc@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1@Z @ 0x180355E2C (-SetToastImageSrc@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1@Z.c)
 *     ?UpdateSoftLandingMetadata@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4SoftLandingTemplateType@SoftLanding@UI@Internal@5@PEAUHWND__@@PEBUtagRECT@@41111111@Z @ 0x180356450 (-UpdateSoftLandingMetadata@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4SoftLandingTemplat.c)
 *     ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@_N@Z @ 0x180356740 (-UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICA.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 5u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
