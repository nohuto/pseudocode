/*
 * XREFs of GetCharExpansion @ 0x1800CEEF8
 * Callers:
 *     FoldLigatures @ 0x1800CE8E4 (FoldLigatures.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall GetCharExpansion(unsigned __int16 a1)
{
  const wchar_t *result; // rax
  int v2; // edx

  if ( a1 > 0xFC68u )
  {
    if ( a1 <= 0xFDF9u )
    {
      if ( a1 == 65017 )
        return (const wchar_t *)&unk_180257E60;
      switch ( a1 )
      {
        case 0xFC69u:
          return (const wchar_t *)&unk_1802584A0;
        case 0xFC6Au:
          result = (const wchar_t *)&unk_1802587B8;
          break;
        case 0xFC6Bu:
          result = (const wchar_t *)&unk_1802587C0;
          break;
        case 0xFC6Cu:
        case 0xFC9Fu:
        case 0xFCE1u:
          return (const wchar_t *)&unk_1802584C0;
        case 0xFC6Du:
          result = (const wchar_t *)&unk_1802587C8;
          break;
        case 0xFC6Eu:
          return (const wchar_t *)&unk_1802584C8;
        case 0xFC6Fu:
          return (const wchar_t *)&unk_1802584D0;
        case 0xFC70u:
          result = (const wchar_t *)&unk_1802587D0;
          break;
        case 0xFC71u:
          result = (const wchar_t *)&unk_1802587D8;
          break;
        case 0xFC72u:
        case 0xFCA4u:
        case 0xFCE3u:
          return (const wchar_t *)&unk_1802584F0;
        case 0xFC73u:
          result = (const wchar_t *)&unk_1802587E0;
          break;
        case 0xFC74u:
          return (const wchar_t *)&unk_1802584F8;
        case 0xFC75u:
LABEL_513:
          result = (const wchar_t *)&unk_180258500;
          break;
        case 0xFC76u:
          result = (const wchar_t *)&unk_1802587E8;
          break;
        case 0xFC77u:
          result = (const wchar_t *)&unk_1802587F0;
          break;
        case 0xFC78u:
        case 0xFCA6u:
        case 0xFCE5u:
LABEL_598:
          result = (const wchar_t *)&unk_180258510;
          break;
        case 0xFC79u:
          result = (const wchar_t *)&unk_1802587F8;
          break;
        case 0xFC7Au:
LABEL_517:
          result = (const wchar_t *)&unk_180258518;
          break;
        case 0xFC7Bu:
LABEL_518:
          result = (const wchar_t *)&unk_180258520;
          break;
        case 0xFC7Cu:
LABEL_519:
          result = (const wchar_t *)&unk_180258608;
          break;
        case 0xFC7Du:
LABEL_520:
          result = (const wchar_t *)&unk_180258610;
          break;
        case 0xFC7Eu:
LABEL_521:
          result = (const wchar_t *)&unk_180258628;
          break;
        case 0xFC7Fu:
LABEL_522:
          result = (const wchar_t *)&unk_180258630;
          break;
        case 0xFC80u:
LABEL_523:
          result = (const wchar_t *)&unk_180258638;
          break;
        case 0xFC81u:
        case 0xFCC7u:
        case 0xFCEBu:
LABEL_601:
          result = (const wchar_t *)&unk_180258658;
          break;
        case 0xFC82u:
        case 0xFCC8u:
        case 0xFCECu:
LABEL_602:
          result = (const wchar_t *)&unk_180258660;
          break;
        case 0xFC83u:
LABEL_524:
          result = (const wchar_t *)&unk_180258668;
          break;
        case 0xFC84u:
LABEL_525:
          result = (const wchar_t *)&unk_180258670;
          break;
        case 0xFC85u:
        case 0xFCCCu:
        case 0xFCEDu:
LABEL_603:
          result = (const wchar_t *)&unk_180258690;
          break;
        case 0xFC86u:
LABEL_526:
          result = (const wchar_t *)&unk_180258698;
          break;
        case 0xFC87u:
LABEL_527:
          result = (const wchar_t *)&unk_1802586A0;
          break;
        case 0xFC88u:
          result = (const wchar_t *)&unk_180258800;
          break;
        case 0xFC89u:
        case 0xFCD1u:
LABEL_583:
          result = (const wchar_t *)&unk_1802586C0;
          break;
        case 0xFC8Au:
          result = (const wchar_t *)&unk_180258808;
          break;
        case 0xFC8Bu:
          result = (const wchar_t *)&unk_180258810;
          break;
        case 0xFC8Cu:
        case 0xFCD5u:
        case 0xFCEEu:
LABEL_604:
          result = (const wchar_t *)&unk_1802586F0;
          break;
        case 0xFC8Du:
          result = (const wchar_t *)&unk_180258818;
          break;
        case 0xFC8Eu:
LABEL_532:
          result = (const wchar_t *)&unk_1802586F8;
          break;
        case 0xFC8Fu:
LABEL_533:
          result = (const wchar_t *)&unk_180258700;
          break;
        case 0xFC90u:
LABEL_534:
          result = (const wchar_t *)&unk_180258768;
          break;
        case 0xFC91u:
          result = (const wchar_t *)&unk_180258820;
          break;
        case 0xFC92u:
          result = (const wchar_t *)&unk_180258828;
          break;
        case 0xFC93u:
        case 0xFCDDu:
        case 0xFCF0u:
LABEL_606:
          result = (const wchar_t *)&unk_180258740;
          break;
        case 0xFC94u:
          result = (const wchar_t *)&unk_180258830;
          break;
        case 0xFC95u:
LABEL_538:
          result = (const wchar_t *)&unk_180258748;
          break;
        case 0xFC96u:
LABEL_539:
          result = (const wchar_t *)&unk_180258750;
          break;
        case 0xFC97u:
          return (const wchar_t *)&unk_180258488;
        case 0xFC98u:
          return (const wchar_t *)&unk_180258490;
        case 0xFC99u:
          result = (const wchar_t *)&unk_180258838;
          break;
        case 0xFC9Au:
        case 0xFCDFu:
          return (const wchar_t *)&unk_180258498;
        case 0xFC9Bu:
        case 0xFCE0u:
          result = (const wchar_t *)&unk_180258840;
          break;
        case 0xFC9Cu:
          return (const wchar_t *)&unk_1802584A8;
        case 0xFC9Du:
          return (const wchar_t *)&unk_1802584B0;
        case 0xFC9Eu:
          return (const wchar_t *)&unk_1802584B8;
        case 0xFCA0u:
        case 0xFCE2u:
          result = (const wchar_t *)&unk_180258848;
          break;
        case 0xFCA1u:
          return (const wchar_t *)&unk_1802584D8;
        case 0xFCA2u:
          return (const wchar_t *)&unk_1802584E0;
        case 0xFCA3u:
          return (const wchar_t *)&unk_1802584E8;
        case 0xFCA5u:
        case 0xFCE4u:
          result = (const wchar_t *)&unk_180258850;
          break;
        case 0xFCA7u:
LABEL_549:
          result = (const wchar_t *)&unk_180258528;
          break;
        case 0xFCA8u:
LABEL_550:
          result = (const wchar_t *)&unk_180258530;
          break;
        case 0xFCA9u:
LABEL_551:
          result = (const wchar_t *)&unk_180258538;
          break;
        case 0xFCAAu:
LABEL_552:
          result = (const wchar_t *)&unk_180258540;
          break;
        case 0xFCABu:
LABEL_553:
          result = (const wchar_t *)&unk_180258548;
          break;
        case 0xFCACu:
LABEL_554:
          result = (const wchar_t *)&unk_180258558;
          break;
        case 0xFCADu:
        case 0xFD34u:
LABEL_638:
          result = (const wchar_t *)&unk_180258560;
          break;
        case 0xFCAEu:
        case 0xFD35u:
LABEL_639:
          result = (const wchar_t *)&unk_180258568;
          break;
        case 0xFCAFu:
        case 0xFD36u:
LABEL_640:
          result = (const wchar_t *)&unk_180258570;
          break;
        case 0xFCB0u:
        case 0xFCE7u:
LABEL_600:
          result = (const wchar_t *)&unk_180258578;
          break;
        case 0xFCB1u:
LABEL_555:
          result = (const wchar_t *)&unk_180258580;
          break;
        case 0xFCB2u:
          result = (const wchar_t *)&unk_180258858;
          break;
        case 0xFCB3u:
LABEL_557:
          result = (const wchar_t *)&unk_180258588;
          break;
        case 0xFCB4u:
LABEL_558:
          result = (const wchar_t *)&unk_180258590;
          break;
        case 0xFCB5u:
LABEL_559:
          result = (const wchar_t *)&unk_180258598;
          break;
        case 0xFCB6u:
LABEL_560:
          result = (const wchar_t *)&unk_1802585A0;
          break;
        case 0xFCB7u:
LABEL_561:
          result = (const wchar_t *)&unk_1802585A8;
          break;
        case 0xFCB8u:
LABEL_562:
          result = (const wchar_t *)&unk_1802585B0;
          break;
        case 0xFCB9u:
        case 0xFD3Bu:
LABEL_645:
          result = (const wchar_t *)&unk_1802585C0;
          break;
        case 0xFCBAu:
LABEL_563:
          result = (const wchar_t *)&unk_1802585C8;
          break;
        case 0xFCBBu:
LABEL_564:
          result = (const wchar_t *)&unk_1802585D0;
          break;
        case 0xFCBCu:
LABEL_565:
          result = (const wchar_t *)&unk_1802585D8;
          break;
        case 0xFCBDu:
LABEL_566:
          result = (const wchar_t *)&unk_1802585E0;
          break;
        case 0xFCBEu:
LABEL_567:
          result = (const wchar_t *)&unk_1802585E8;
          break;
        case 0xFCBFu:
LABEL_568:
          result = (const wchar_t *)&unk_1802585F0;
          break;
        case 0xFCC0u:
LABEL_569:
          result = (const wchar_t *)&unk_1802585F8;
          break;
        case 0xFCC1u:
LABEL_570:
          result = (const wchar_t *)&unk_180258600;
          break;
        case 0xFCC2u:
LABEL_571:
          result = (const wchar_t *)&unk_180258618;
          break;
        case 0xFCC3u:
LABEL_572:
          result = (const wchar_t *)&unk_180258620;
          break;
        case 0xFCC4u:
LABEL_573:
          result = (const wchar_t *)&unk_180258640;
          break;
        case 0xFCC5u:
LABEL_574:
          result = (const wchar_t *)&unk_180258648;
          break;
        case 0xFCC6u:
LABEL_575:
          result = (const wchar_t *)&unk_180258650;
          break;
        case 0xFCC9u:
LABEL_576:
          result = (const wchar_t *)&unk_180258678;
          break;
        case 0xFCCAu:
LABEL_577:
          result = (const wchar_t *)&unk_180258680;
          break;
        case 0xFCCBu:
LABEL_578:
          result = (const wchar_t *)&unk_180258688;
          break;
        case 0xFCCDu:
          result = (const wchar_t *)&unk_180258860;
          break;
        case 0xFCCEu:
LABEL_580:
          result = (const wchar_t *)&unk_1802586A8;
          break;
        case 0xFCCFu:
LABEL_581:
          result = (const wchar_t *)&unk_1802586B0;
          break;
        case 0xFCD0u:
LABEL_582:
          result = (const wchar_t *)&unk_1802586B8;
          break;
        case 0xFCD2u:
LABEL_584:
          result = (const wchar_t *)&unk_1802586D8;
          break;
        case 0xFCD3u:
LABEL_585:
          result = (const wchar_t *)&unk_1802586E0;
          break;
        case 0xFCD4u:
LABEL_586:
          result = (const wchar_t *)&unk_1802586E8;
          break;
        case 0xFCD6u:
        case 0xFCEFu:
          result = (const wchar_t *)&unk_180258868;
          break;
        case 0xFCD7u:
LABEL_587:
          result = (const wchar_t *)&unk_180258708;
          break;
        case 0xFCD8u:
LABEL_588:
          result = (const wchar_t *)&unk_180258710;
          break;
        case 0xFCD9u:
          result = (const wchar_t *)&unk_180258870;
          break;
        case 0xFCDAu:
LABEL_590:
          result = (const wchar_t *)&unk_180258728;
          break;
        case 0xFCDBu:
LABEL_591:
          result = (const wchar_t *)&unk_180258730;
          break;
        case 0xFCDCu:
LABEL_592:
          result = (const wchar_t *)&unk_180258738;
          break;
        case 0xFCDEu:
        case 0xFCF1u:
          result = (const wchar_t *)&unk_180258878;
          break;
        case 0xFCE6u:
          result = (const wchar_t *)&unk_180258880;
          break;
        case 0xFCE8u:
        case 0xFD31u:
          result = (const wchar_t *)&unk_180258888;
          break;
        case 0xFCE9u:
        case 0xFD0Cu:
        case 0xFD28u:
        case 0xFD30u:
          result = (const wchar_t *)&unk_180258890;
          break;
        case 0xFCEAu:
        case 0xFD32u:
          result = (const wchar_t *)&unk_180258898;
          break;
        case 0xFCF2u:
          result = (const wchar_t *)&unk_1802588A0;
          break;
        case 0xFCF3u:
          result = (const wchar_t *)&unk_1802588A8;
          break;
        case 0xFCF4u:
          result = (const wchar_t *)&unk_1802588B0;
          break;
        case 0xFCF5u:
        case 0xFD11u:
          result = (const wchar_t *)&unk_1802588B8;
          break;
        case 0xFCF6u:
        case 0xFD12u:
          result = (const wchar_t *)&unk_1802588C0;
          break;
        case 0xFCF7u:
        case 0xFD13u:
          result = (const wchar_t *)&unk_1802588C8;
          break;
        case 0xFCF8u:
        case 0xFD14u:
          result = (const wchar_t *)&unk_1802588D0;
          break;
        case 0xFCF9u:
        case 0xFD15u:
          result = (const wchar_t *)&unk_1802588D8;
          break;
        case 0xFCFAu:
        case 0xFD16u:
          result = (const wchar_t *)&unk_1802588E0;
          break;
        case 0xFCFBu:
        case 0xFD17u:
          result = (const wchar_t *)&unk_1802588E8;
          break;
        case 0xFCFCu:
        case 0xFD18u:
          result = (const wchar_t *)&unk_1802588F0;
          break;
        case 0xFCFDu:
        case 0xFD19u:
          result = (const wchar_t *)&unk_1802588F8;
          break;
        case 0xFCFEu:
        case 0xFD1Au:
          result = (const wchar_t *)&unk_180258900;
          break;
        case 0xFCFFu:
        case 0xFD1Bu:
          result = (const wchar_t *)&unk_180258908;
          break;
        case 0xFD00u:
        case 0xFD1Cu:
          result = (const wchar_t *)&unk_180258910;
          break;
        case 0xFD01u:
        case 0xFD1Du:
          result = (const wchar_t *)&unk_180258918;
          break;
        case 0xFD02u:
        case 0xFD1Eu:
          result = (const wchar_t *)&unk_180258920;
          break;
        case 0xFD03u:
        case 0xFD1Fu:
          result = (const wchar_t *)&unk_180258928;
          break;
        case 0xFD04u:
        case 0xFD20u:
          result = (const wchar_t *)&unk_180258930;
          break;
        case 0xFD05u:
        case 0xFD21u:
          result = (const wchar_t *)&unk_180258938;
          break;
        case 0xFD06u:
        case 0xFD22u:
          result = (const wchar_t *)&unk_180258940;
          break;
        case 0xFD07u:
        case 0xFD23u:
          result = (const wchar_t *)&unk_180258948;
          break;
        case 0xFD08u:
        case 0xFD24u:
          result = (const wchar_t *)&unk_180258950;
          break;
        case 0xFD09u:
        case 0xFD25u:
        case 0xFD2Du:
        case 0xFD37u:
          result = (const wchar_t *)&unk_180258958;
          break;
        case 0xFD0Au:
        case 0xFD26u:
        case 0xFD2Eu:
        case 0xFD38u:
          result = (const wchar_t *)&unk_180258960;
          break;
        case 0xFD0Bu:
        case 0xFD27u:
        case 0xFD2Fu:
        case 0xFD39u:
          result = (const wchar_t *)&unk_180258968;
          break;
        case 0xFD0Du:
        case 0xFD29u:
          result = (const wchar_t *)&unk_180258970;
          break;
        case 0xFD0Eu:
        case 0xFD2Au:
          result = (const wchar_t *)&unk_180258978;
          break;
        case 0xFD0Fu:
        case 0xFD2Bu:
          result = (const wchar_t *)&unk_180258980;
          break;
        case 0xFD10u:
        case 0xFD2Cu:
          result = (const wchar_t *)&unk_180258988;
          break;
        case 0xFD33u:
        case 0xFD3Au:
LABEL_644:
          result = (const wchar_t *)&unk_1802585B8;
          break;
        case 0xFD3Cu:
        case 0xFD3Du:
          result = (const wchar_t *)&unk_180258990;
          break;
        case 0xFD50u:
          result = (const wchar_t *)&unk_180258998;
          break;
        case 0xFD51u:
        case 0xFD52u:
          result = (const wchar_t *)&unk_1802589A0;
          break;
        case 0xFD53u:
          result = (const wchar_t *)&unk_1802589A8;
          break;
        case 0xFD54u:
          result = (const wchar_t *)&unk_1802589B0;
          break;
        case 0xFD55u:
          result = (const wchar_t *)&unk_1802589B8;
          break;
        case 0xFD56u:
          result = (const wchar_t *)&unk_1802589C0;
          break;
        case 0xFD57u:
          result = (const wchar_t *)&unk_1802589C8;
          break;
        case 0xFD58u:
        case 0xFD59u:
          result = (const wchar_t *)&unk_1802589D0;
          break;
        case 0xFD5Au:
          result = (const wchar_t *)&unk_1802589D8;
          break;
        case 0xFD5Bu:
          result = (const wchar_t *)&unk_1802589E0;
          break;
        case 0xFD5Cu:
          result = (const wchar_t *)&unk_1802589E8;
          break;
        case 0xFD5Du:
          result = (const wchar_t *)&unk_1802589F0;
          break;
        case 0xFD5Eu:
          result = (const wchar_t *)&unk_1802589F8;
          break;
        case 0xFD5Fu:
        case 0xFD60u:
          result = (const wchar_t *)&unk_180258A00;
          break;
        case 0xFD61u:
          result = (const wchar_t *)&unk_180258A08;
          break;
        case 0xFD62u:
        case 0xFD63u:
          result = (const wchar_t *)&unk_180258A10;
          break;
        case 0xFD64u:
        case 0xFD65u:
          result = (const wchar_t *)&unk_180258A18;
          break;
        case 0xFD66u:
          result = (const wchar_t *)&unk_180258A20;
          break;
        case 0xFD67u:
        case 0xFD68u:
          result = (const wchar_t *)&unk_180258A28;
          break;
        case 0xFD69u:
          result = (const wchar_t *)&unk_180258A30;
          break;
        case 0xFD6Au:
        case 0xFD6Bu:
          result = (const wchar_t *)&unk_180258A38;
          break;
        case 0xFD6Cu:
        case 0xFD6Du:
          result = (const wchar_t *)&unk_180258A40;
          break;
        case 0xFD6Eu:
          result = (const wchar_t *)&unk_180258A48;
          break;
        case 0xFD6Fu:
        case 0xFD70u:
          result = (const wchar_t *)&unk_180258A50;
          break;
        case 0xFD71u:
        case 0xFD72u:
          result = (const wchar_t *)&unk_180258A58;
          break;
        case 0xFD73u:
          result = (const wchar_t *)&unk_180258A60;
          break;
        case 0xFD74u:
          result = (const wchar_t *)&unk_180258A68;
          break;
        case 0xFD75u:
          result = (const wchar_t *)&unk_180258A70;
          break;
        case 0xFD76u:
        case 0xFD77u:
          result = (const wchar_t *)&unk_180258A78;
          break;
        case 0xFD78u:
          result = (const wchar_t *)&unk_180258A80;
          break;
        case 0xFD79u:
          result = (const wchar_t *)&unk_180258A88;
          break;
        case 0xFD7Au:
          result = (const wchar_t *)&unk_180258A90;
          break;
        case 0xFD7Bu:
          result = (const wchar_t *)&unk_180258A98;
          break;
        case 0xFD7Cu:
        case 0xFD7Du:
          result = (const wchar_t *)&unk_180258AA0;
          break;
        case 0xFD7Eu:
          result = (const wchar_t *)&unk_180258AA8;
          break;
        case 0xFD7Fu:
          result = (const wchar_t *)&unk_180258AB0;
          break;
        case 0xFD80u:
        case 0xFDB5u:
          result = (const wchar_t *)&unk_180258AB8;
          break;
        case 0xFD81u:
          result = (const wchar_t *)&unk_180258AC0;
          break;
        case 0xFD82u:
          result = (const wchar_t *)&unk_180258AC8;
          break;
        case 0xFD83u:
        case 0xFD84u:
          result = (const wchar_t *)&unk_180258AD0;
          break;
        case 0xFD85u:
        case 0xFD86u:
          result = (const wchar_t *)&unk_180258AD8;
          break;
        case 0xFD87u:
        case 0xFD88u:
          result = (const wchar_t *)&unk_180258AE0;
          break;
        case 0xFD89u:
          result = (const wchar_t *)&unk_180258AE8;
          break;
        case 0xFD8Au:
          result = (const wchar_t *)&unk_180258AF0;
          break;
        case 0xFD8Bu:
          result = (const wchar_t *)&unk_180258AF8;
          break;
        case 0xFD8Cu:
          result = (const wchar_t *)&unk_180258B00;
          break;
        case 0xFD8Du:
          result = (const wchar_t *)&unk_180258B08;
          break;
        case 0xFD8Eu:
          result = (const wchar_t *)&unk_180258B10;
          break;
        case 0xFD8Fu:
          result = (const wchar_t *)&unk_180258B18;
          break;
        case 0xFD92u:
          result = (const wchar_t *)&unk_180258B20;
          break;
        case 0xFD93u:
          result = (const wchar_t *)&unk_180258B28;
          break;
        case 0xFD94u:
          result = (const wchar_t *)&unk_180258B30;
          break;
        case 0xFD95u:
          result = (const wchar_t *)&unk_180258B38;
          break;
        case 0xFD96u:
          result = (const wchar_t *)&unk_180258B40;
          break;
        case 0xFD97u:
        case 0xFD98u:
          result = (const wchar_t *)&unk_180258B48;
          break;
        case 0xFD99u:
          result = (const wchar_t *)&unk_180258B50;
          break;
        case 0xFD9Au:
          result = (const wchar_t *)&unk_180258B58;
          break;
        case 0xFD9Bu:
          result = (const wchar_t *)&unk_180258B60;
          break;
        case 0xFD9Cu:
        case 0xFD9Du:
          result = (const wchar_t *)&unk_180258B68;
          break;
        case 0xFD9Eu:
          result = (const wchar_t *)&unk_180258B70;
          break;
        case 0xFD9Fu:
          result = (const wchar_t *)&unk_180258B78;
          break;
        case 0xFDA0u:
          result = (const wchar_t *)&unk_180258B80;
          break;
        case 0xFDA1u:
          result = (const wchar_t *)&unk_180258B88;
          break;
        case 0xFDA2u:
          result = (const wchar_t *)&unk_180258B90;
          break;
        case 0xFDA3u:
          result = (const wchar_t *)&unk_180258B98;
          break;
        case 0xFDA4u:
          result = (const wchar_t *)&unk_180258BA0;
          break;
        case 0xFDA5u:
          result = (const wchar_t *)&unk_180258BA8;
          break;
        case 0xFDA6u:
          result = (const wchar_t *)&unk_180258BB0;
          break;
        case 0xFDA7u:
          result = (const wchar_t *)&unk_180258BB8;
          break;
        case 0xFDA8u:
          result = (const wchar_t *)&unk_180258BC0;
          break;
        case 0xFDA9u:
          result = (const wchar_t *)&unk_180258BC8;
          break;
        case 0xFDAAu:
          result = (const wchar_t *)&unk_180258BD0;
          break;
        case 0xFDABu:
          result = (const wchar_t *)&unk_180258BD8;
          break;
        case 0xFDACu:
          result = (const wchar_t *)&unk_180258BE0;
          break;
        case 0xFDADu:
          result = (const wchar_t *)&unk_180258BE8;
          break;
        case 0xFDAEu:
          result = (const wchar_t *)&unk_180258BF0;
          break;
        case 0xFDAFu:
          result = (const wchar_t *)&unk_180258BF8;
          break;
        case 0xFDB0u:
          result = (const wchar_t *)&unk_180258C00;
          break;
        case 0xFDB1u:
          result = (const wchar_t *)&unk_180258C08;
          break;
        case 0xFDB2u:
          result = (const wchar_t *)&unk_180258C10;
          break;
        case 0xFDB3u:
          result = (const wchar_t *)&unk_180258C18;
          break;
        case 0xFDB4u:
          result = (const wchar_t *)&unk_180258C20;
          break;
        case 0xFDB6u:
          result = (const wchar_t *)&unk_180258C28;
          break;
        case 0xFDB7u:
          result = (const wchar_t *)&unk_180258C30;
          break;
        case 0xFDB8u:
        case 0xFDBDu:
          result = (const wchar_t *)&unk_180258C38;
          break;
        case 0xFDB9u:
          result = (const wchar_t *)&unk_180258C40;
          break;
        case 0xFDBAu:
        case 0xFDBCu:
          result = (const wchar_t *)&unk_180258C48;
          break;
        case 0xFDBBu:
        case 0xFDC3u:
          result = (const wchar_t *)&unk_180258C50;
          break;
        case 0xFDBEu:
          result = (const wchar_t *)&unk_180258C58;
          break;
        case 0xFDBFu:
          result = (const wchar_t *)&unk_180258C60;
          break;
        case 0xFDC0u:
          result = (const wchar_t *)&unk_180258C68;
          break;
        case 0xFDC1u:
          result = (const wchar_t *)&unk_180258C70;
          break;
        case 0xFDC2u:
          result = (const wchar_t *)&unk_180258C78;
          break;
        case 0xFDC4u:
          result = (const wchar_t *)&unk_180258C80;
          break;
        case 0xFDC5u:
          result = (const wchar_t *)&unk_180258C88;
          break;
        case 0xFDC6u:
          result = (const wchar_t *)&unk_180258C90;
          break;
        case 0xFDC7u:
          result = (const wchar_t *)&unk_180258C98;
          break;
        default:
          return 0LL;
      }
      return result;
    }
    if ( a1 > 0xFEF5u )
    {
      if ( a1 != 65270 )
      {
        if ( a1 == 65271 || a1 == 65272 )
          return (const wchar_t *)&unk_180258D18;
        if ( a1 == 65273 || a1 == 65274 )
          return (const wchar_t *)&unk_180258D20;
        if ( (unsigned int)a1 - 65275 >= 2 )
          return 0LL;
        return (const wchar_t *)&unk_180258D28;
      }
    }
    else if ( a1 != 65269 )
    {
      if ( a1 > 0xFE79u )
      {
        switch ( a1 )
        {
          case 0xFE7Au:
            return asc_180258CE0;
          case 0xFE7Bu:
            return (const wchar_t *)&unk_180258CE8;
          case 0xFE7Cu:
            return asc_180258CF0;
          case 0xFE7Du:
            return (const wchar_t *)&unk_180258CF8;
          case 0xFE7Eu:
            return asc_180258D00;
          case 0xFE7Fu:
            return (const wchar_t *)&unk_180258D08;
        }
      }
      else
      {
        switch ( a1 )
        {
          case 0xFE79u:
            return (const wchar_t *)&unk_180258CD8;
          case 0xFE70u:
            return asc_180258CA0;
          case 0xFE71u:
            return (const wchar_t *)&unk_180258CA8;
          case 0xFE72u:
            return asc_180258CB0;
          case 0xFE74u:
            return asc_180258CB8;
          case 0xFE76u:
            return asc_180258CC0;
          case 0xFE77u:
            return (const wchar_t *)&unk_180258CC8;
          case 0xFE78u:
            return asc_180258CD0;
        }
      }
      return 0LL;
    }
    return (const wchar_t *)&unk_180258D10;
  }
  if ( a1 == 64616 )
    return (const wchar_t *)&unk_180258480;
  if ( a1 > 0x33D0u )
  {
    if ( a1 > 0xFC0Fu )
    {
      switch ( a1 )
      {
        case 0xFC10u:
          goto LABEL_513;
        case 0xFC11u:
          result = (const wchar_t *)&unk_180258508;
          break;
        case 0xFC12u:
          goto LABEL_598;
        case 0xFC13u:
          goto LABEL_517;
        case 0xFC14u:
          goto LABEL_518;
        case 0xFC15u:
          goto LABEL_549;
        case 0xFC16u:
          goto LABEL_550;
        case 0xFC17u:
          goto LABEL_551;
        case 0xFC18u:
          goto LABEL_552;
        case 0xFC19u:
          goto LABEL_553;
        case 0xFC1Au:
          result = (const wchar_t *)&unk_180258550;
          break;
        case 0xFC1Bu:
          goto LABEL_554;
        case 0xFC1Cu:
          goto LABEL_638;
        case 0xFC1Du:
          goto LABEL_639;
        case 0xFC1Eu:
          goto LABEL_640;
        case 0xFC1Fu:
          goto LABEL_600;
        case 0xFC20u:
          goto LABEL_555;
        case 0xFC21u:
          goto LABEL_557;
        case 0xFC22u:
          goto LABEL_558;
        case 0xFC23u:
          goto LABEL_559;
        case 0xFC24u:
          goto LABEL_560;
        case 0xFC25u:
          goto LABEL_561;
        case 0xFC26u:
          goto LABEL_562;
        case 0xFC27u:
          goto LABEL_644;
        case 0xFC28u:
          goto LABEL_645;
        case 0xFC29u:
          goto LABEL_563;
        case 0xFC2Au:
          goto LABEL_564;
        case 0xFC2Bu:
          goto LABEL_565;
        case 0xFC2Cu:
          goto LABEL_566;
        case 0xFC2Du:
          goto LABEL_567;
        case 0xFC2Eu:
          goto LABEL_568;
        case 0xFC2Fu:
          goto LABEL_569;
        case 0xFC30u:
          goto LABEL_570;
        case 0xFC31u:
          goto LABEL_519;
        case 0xFC32u:
          goto LABEL_520;
        case 0xFC33u:
          goto LABEL_571;
        case 0xFC34u:
          goto LABEL_572;
        case 0xFC35u:
          goto LABEL_521;
        case 0xFC36u:
          goto LABEL_522;
        case 0xFC37u:
          goto LABEL_523;
        case 0xFC38u:
          goto LABEL_573;
        case 0xFC39u:
          goto LABEL_574;
        case 0xFC3Au:
          goto LABEL_575;
        case 0xFC3Bu:
          goto LABEL_601;
        case 0xFC3Cu:
          goto LABEL_602;
        case 0xFC3Du:
          goto LABEL_524;
        case 0xFC3Eu:
          goto LABEL_525;
        case 0xFC3Fu:
          goto LABEL_576;
        case 0xFC40u:
          goto LABEL_577;
        case 0xFC41u:
          goto LABEL_578;
        case 0xFC42u:
          goto LABEL_603;
        case 0xFC43u:
          goto LABEL_526;
        case 0xFC44u:
          goto LABEL_527;
        case 0xFC45u:
          goto LABEL_580;
        case 0xFC46u:
          goto LABEL_581;
        case 0xFC47u:
          goto LABEL_582;
        case 0xFC48u:
          goto LABEL_583;
        case 0xFC49u:
          result = (const wchar_t *)&unk_1802586C8;
          break;
        case 0xFC4Au:
          result = (const wchar_t *)&unk_1802586D0;
          break;
        case 0xFC4Bu:
          goto LABEL_584;
        case 0xFC4Cu:
          goto LABEL_585;
        case 0xFC4Du:
          goto LABEL_586;
        case 0xFC4Eu:
          goto LABEL_604;
        case 0xFC4Fu:
          goto LABEL_532;
        case 0xFC50u:
          goto LABEL_533;
        case 0xFC51u:
          goto LABEL_587;
        case 0xFC52u:
          goto LABEL_588;
        case 0xFC53u:
          result = (const wchar_t *)&unk_180258718;
          break;
        case 0xFC54u:
          result = (const wchar_t *)&unk_180258720;
          break;
        case 0xFC55u:
          goto LABEL_590;
        case 0xFC56u:
          goto LABEL_591;
        case 0xFC57u:
          goto LABEL_592;
        case 0xFC58u:
          goto LABEL_606;
        case 0xFC59u:
          goto LABEL_538;
        case 0xFC5Au:
          goto LABEL_539;
        case 0xFC5Bu:
          result = (const wchar_t *)&unk_180258758;
          break;
        case 0xFC5Cu:
          result = (const wchar_t *)&unk_180258760;
          break;
        case 0xFC5Du:
          goto LABEL_534;
        case 0xFC5Eu:
          result = (const wchar_t *)&unk_180258770;
          break;
        case 0xFC5Fu:
          result = (const wchar_t *)&unk_180258778;
          break;
        case 0xFC60u:
          result = (const wchar_t *)&unk_180258780;
          break;
        case 0xFC61u:
          result = (const wchar_t *)&unk_180258788;
          break;
        case 0xFC62u:
          result = (const wchar_t *)&unk_180258790;
          break;
        case 0xFC63u:
          result = (const wchar_t *)&unk_180258798;
          break;
        case 0xFC64u:
          result = (const wchar_t *)&unk_1802587A0;
          break;
        case 0xFC65u:
          result = (const wchar_t *)&unk_1802587A8;
          break;
        case 0xFC66u:
          return (const wchar_t *)&unk_180258498;
        case 0xFC67u:
          result = (const wchar_t *)&unk_1802587B0;
          break;
        default:
          return 0LL;
      }
      return result;
    }
    if ( a1 == 64527 )
      return (const wchar_t *)&unk_1802584F8;
    if ( a1 <= 0xFB44u )
    {
      if ( a1 == 64324 )
        return (const wchar_t *)&unk_1802583F0;
      if ( a1 <= 0xFB2Au )
      {
        if ( a1 == 64298 )
          return (const wchar_t *)&unk_180258340;
        if ( a1 > 0xFB03u )
        {
          if ( a1 > 0xFB15u )
          {
            switch ( a1 )
            {
              case 0xFB16u:
                return (const wchar_t *)&unk_180258320;
              case 0xFB17u:
                return (const wchar_t *)&unk_180258328;
              case 0xFB1Du:
                return (const wchar_t *)&unk_180258330;
              case 0xFB1Fu:
                return (const wchar_t *)&unk_180258338;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0xFB15u:
                return (const wchar_t *)&unk_180258318;
              case 0xFB04u:
                return L"ffl";
              case 0xFB05u:
                return (const wchar_t *)&unk_1802582F8;
              case 0xFB06u:
                return L"st";
              case 0xFB13u:
                return (const wchar_t *)&unk_180258308;
              case 0xFB14u:
                return (const wchar_t *)&unk_180258310;
            }
          }
        }
        else
        {
          if ( a1 == 64259 )
            return L"ffi";
          if ( a1 > 0x33DBu )
          {
            switch ( a1 )
            {
              case 0x33DCu:
                return L"Sv";
              case 0x33DDu:
                return L"Wb";
              case 0xFB00u:
                return L"ff";
              case 0xFB01u:
                return L"fi";
              case 0xFB02u:
                return L"fl";
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0x33DBu:
                return L"sr";
              case 0x33D1u:
                return L"ln";
              case 0x33D3u:
                return L"lx";
              case 0x33D4u:
                return L"mb";
              case 0x33D7u:
                return L"PH";
              case 0x33DAu:
                return L"PR";
            }
          }
        }
        return 0LL;
      }
      switch ( a1 )
      {
        case 0xFB2Bu:
          result = (const wchar_t *)&unk_180258348;
          break;
        case 0xFB2Cu:
          result = (const wchar_t *)&unk_180258350;
          break;
        case 0xFB2Du:
          result = (const wchar_t *)&unk_180258358;
          break;
        case 0xFB2Eu:
          result = (const wchar_t *)&unk_180258360;
          break;
        case 0xFB2Fu:
          result = (const wchar_t *)&unk_180258368;
          break;
        case 0xFB30u:
          result = (const wchar_t *)&unk_180258370;
          break;
        case 0xFB31u:
          result = (const wchar_t *)&unk_180258378;
          break;
        case 0xFB32u:
          result = (const wchar_t *)&unk_180258380;
          break;
        case 0xFB33u:
          result = (const wchar_t *)&unk_180258388;
          break;
        case 0xFB34u:
          result = (const wchar_t *)&unk_180258390;
          break;
        case 0xFB35u:
          result = (const wchar_t *)&unk_180258398;
          break;
        case 0xFB36u:
          result = (const wchar_t *)&unk_1802583A0;
          break;
        case 0xFB38u:
          result = (const wchar_t *)&unk_1802583A8;
          break;
        case 0xFB39u:
          result = (const wchar_t *)&unk_1802583B0;
          break;
        case 0xFB3Au:
          result = (const wchar_t *)&unk_1802583B8;
          break;
        case 0xFB3Bu:
          result = (const wchar_t *)&unk_1802583C0;
          break;
        case 0xFB3Cu:
          result = (const wchar_t *)&unk_1802583C8;
          break;
        case 0xFB3Eu:
          result = (const wchar_t *)&unk_1802583D0;
          break;
        case 0xFB40u:
          result = (const wchar_t *)&unk_1802583D8;
          break;
        case 0xFB41u:
          result = (const wchar_t *)&unk_1802583E0;
          break;
        case 0xFB43u:
          result = (const wchar_t *)&unk_1802583E8;
          break;
        default:
          return 0LL;
      }
      return result;
    }
    if ( a1 <= 0xFBF5u )
    {
      if ( a1 != 64501 )
      {
        if ( a1 <= 0xFBEAu )
        {
          if ( a1 != 64490 )
          {
            if ( a1 > 0xFB4Bu )
            {
              switch ( a1 )
              {
                case 0xFB4Cu:
                  return (const wchar_t *)&unk_180258428;
                case 0xFB4Du:
                  return (const wchar_t *)&unk_180258430;
                case 0xFB4Eu:
                  return (const wchar_t *)&unk_180258438;
                case 0xFB4Fu:
                  return (const wchar_t *)&unk_180258440;
              }
            }
            else
            {
              switch ( a1 )
              {
                case 0xFB4Bu:
                  return (const wchar_t *)&unk_180258420;
                case 0xFB46u:
                  return (const wchar_t *)&unk_1802583F8;
                case 0xFB47u:
                  return (const wchar_t *)&unk_180258400;
                case 0xFB48u:
                  return (const wchar_t *)&unk_180258408;
                case 0xFB49u:
                  return (const wchar_t *)&unk_180258410;
                case 0xFB4Au:
                  return (const wchar_t *)&unk_180258418;
              }
            }
            return 0LL;
          }
          return (const wchar_t *)&unk_180258448;
        }
        if ( a1 <= 0xFBF0u )
        {
          if ( a1 != 64496 )
          {
            if ( a1 != 64491 )
            {
              if ( a1 == 64492 || a1 == 64493 )
                return (const wchar_t *)&unk_180258450;
              if ( (unsigned int)a1 - 64494 <= 1 )
                return (const wchar_t *)&unk_180258458;
              return 0LL;
            }
            return (const wchar_t *)&unk_180258448;
          }
          return (const wchar_t *)&unk_180258460;
        }
        if ( a1 == 64497 )
          return (const wchar_t *)&unk_180258460;
        if ( a1 == 64498 || a1 == 64499 )
          return (const wchar_t *)&unk_180258468;
        if ( a1 != 64500 )
          return 0LL;
      }
      return (const wchar_t *)&unk_180258470;
    }
    if ( a1 > 0xFC04u )
    {
      if ( a1 > 0xFC0Au )
      {
        switch ( a1 )
        {
          case 0xFC0Bu:
            return (const wchar_t *)&unk_1802584D8;
          case 0xFC0Cu:
            return (const wchar_t *)&unk_1802584E0;
          case 0xFC0Du:
            return (const wchar_t *)&unk_1802584E8;
          case 0xFC0Eu:
            return (const wchar_t *)&unk_1802584F0;
        }
      }
      else
      {
        switch ( a1 )
        {
          case 0xFC0Au:
            return (const wchar_t *)&unk_1802584D0;
          case 0xFC05u:
            return (const wchar_t *)&unk_1802584A8;
          case 0xFC06u:
            return (const wchar_t *)&unk_1802584B0;
          case 0xFC07u:
            return (const wchar_t *)&unk_1802584B8;
          case 0xFC08u:
            return (const wchar_t *)&unk_1802584C0;
          case 0xFC09u:
            return (const wchar_t *)&unk_1802584C8;
        }
      }
      return 0LL;
    }
    if ( a1 == 64516 )
      return (const wchar_t *)&unk_1802584A0;
    if ( a1 > 0xFBFBu )
    {
      if ( a1 == 64512 )
        return (const wchar_t *)&unk_180258488;
      if ( a1 == 64513 )
        return (const wchar_t *)&unk_180258490;
      v2 = a1 - 64514;
      if ( a1 == 64514 )
        return (const wchar_t *)&unk_180258498;
    }
    else
    {
      if ( a1 == 64507 )
        return (const wchar_t *)&unk_180258480;
      if ( a1 == 64502 || a1 == 64503 || a1 == 64504 )
        return (const wchar_t *)&unk_180258478;
      v2 = a1 - 64505;
      if ( a1 == 64505 )
        return (const wchar_t *)&unk_180258480;
    }
    if ( v2 != 1 )
      return 0LL;
    return (const wchar_t *)&unk_180258480;
  }
  if ( a1 == 13264 )
    return L"lm";
  if ( a1 <= 0x1B08u )
  {
    if ( a1 == 6920 )
      return (const wchar_t *)"\a\x1B5\x1B";
    if ( a1 > 0xF5Cu )
    {
      if ( a1 > 0x146Cu )
      {
        if ( a1 > 0x1526u )
        {
          if ( a1 > 0x157Eu )
          {
            switch ( a1 )
            {
              case 0x158Eu:
                return (const wchar_t *)&unk_180257FD0;
              case 0x166Fu:
                return (const wchar_t *)&unk_180257FD8;
              case 0x1670u:
                return (const wchar_t *)&unk_180257FE0;
              case 0x1B06u:
                return (const wchar_t *)&unk_180257FE8;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0x157Eu:
                return (const wchar_t *)&unk_180257FC8;
              case 0x1527u:
                return (const wchar_t *)&unk_180257FA0;
              case 0x1542u:
                return (const wchar_t *)&unk_180257FA8;
              case 0x1545u:
                return (const wchar_t *)&unk_180257FB0;
              case 0x1553u:
                return (const wchar_t *)&unk_180257FB8;
              case 0x1554u:
                return (const wchar_t *)&unk_180257FC0;
            }
          }
        }
        else
        {
          if ( a1 == 5414 )
            return (const wchar_t *)&unk_180257F98;
          if ( a1 > 0x14C1u )
          {
            switch ( a1 )
            {
              case 0x14D3u:
                return (const wchar_t *)&unk_180257F78;
              case 0x14D4u:
                return (const wchar_t *)&unk_180257F80;
              case 0x14EDu:
                return (const wchar_t *)&unk_180257F88;
              case 0x14EEu:
                return (const wchar_t *)&unk_180257F90;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0x14C1u:
                return (const wchar_t *)&unk_180257F70;
              case 0x1489u:
                return (const wchar_t *)&unk_180257F48;
              case 0x148Au:
                return (const wchar_t *)&unk_180257F50;
              case 0x14A3u:
                return (const wchar_t *)&unk_180257F58;
              case 0x14A4u:
                return (const wchar_t *)&unk_180257F60;
              case 0x14C0u:
                return (const wchar_t *)&unk_180257F68;
            }
          }
        }
      }
      else
      {
        if ( a1 == 5228 )
          return (const wchar_t *)&unk_180257F40;
        if ( a1 > 0xFA2u )
        {
          if ( a1 > 0x142Fu )
          {
            switch ( a1 )
            {
              case 0x1430u:
                return (const wchar_t *)&unk_180257F20;
              case 0x144Cu:
                return (const wchar_t *)&unk_180257F28;
              case 0x144Du:
                return (const wchar_t *)&unk_180257F30;
              case 0x146Bu:
                return (const wchar_t *)&unk_180257F38;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0x142Fu:
                return (const wchar_t *)&unk_180257F18;
              case 0xFA7u:
                return (const wchar_t *)&unk_180257EF0;
              case 0xFACu:
                return (const wchar_t *)&unk_180257EF8;
              case 0xFB9u:
                return (const wchar_t *)&unk_180257F00;
              case 0x1401u:
                return (const wchar_t *)&unk_180257F08;
              case 0x1402u:
                return (const wchar_t *)&unk_180257F10;
            }
          }
        }
        else
        {
          if ( a1 == 4002 )
            return (const wchar_t *)&unk_180257EE8;
          if ( a1 > 0xF78u )
          {
            switch ( a1 )
            {
              case 0xF79u:
                return (const wchar_t *)&unk_180257EC8;
              case 0xF81u:
                return (const wchar_t *)&unk_180257ED0;
              case 0xF93u:
                return (const wchar_t *)&unk_180257ED8;
              case 0xF9Du:
                return (const wchar_t *)&unk_180257EE0;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0xF78u:
                return (const wchar_t *)&unk_180257EC0;
              case 0xF69u:
                return (const wchar_t *)&unk_180257E98;
              case 0xF73u:
                return (const wchar_t *)&unk_180257EA0;
              case 0xF75u:
                return (const wchar_t *)&unk_180257EA8;
              case 0xF76u:
                return (const wchar_t *)&unk_180257EB0;
              case 0xF77u:
                return (const wchar_t *)&unk_180257EB8;
            }
          }
        }
      }
      return 0LL;
    }
    if ( a1 == 3932 )
      return (const wchar_t *)&unk_180257E90;
    if ( a1 <= 0x1F3u )
    {
      if ( a1 == 499 )
        return L"dz";
      if ( a1 > 0x1C6u )
      {
        if ( a1 > 0x1CCu )
        {
          switch ( a1 )
          {
            case 0x1E2u:
              return (const wchar_t *)&unk_180257DBC;
            case 0x1E3u:
              return (const wchar_t *)&unk_180257DC4;
            case 0x1F1u:
              return L"DZ";
            case 0x1F2u:
              return L"Dz";
          }
        }
        else
        {
          switch ( a1 )
          {
            case 0x1CCu:
              return L"nj";
            case 0x1C7u:
              return L"LJ";
            case 0x1C8u:
              return L"Lj";
            case 0x1C9u:
              return L"lj";
            case 0x1CAu:
              return L"NJ";
            case 0x1CBu:
              return L"Nj";
          }
        }
        return 0LL;
      }
      if ( a1 == 454 )
        return aD_0;
      if ( a1 > 0x132u )
      {
        switch ( a1 )
        {
          case 0x133u:
            return L"ij";
          case 0x152u:
            return L"OE";
          case 0x153u:
            return L"oe";
          case 0x1C4u:
            return aD_2;
          case 0x1C5u:
            return aD_1;
        }
        return 0LL;
      }
      if ( a1 == 306 )
        return L"IJ";
      if ( a1 != 198 )
      {
        if ( a1 == 222 )
          return L"TH";
        if ( a1 == 223 )
          return L"ss";
        if ( a1 != 230 )
        {
          if ( a1 == 254 )
            return L"th";
          return 0LL;
        }
        return L"ae";
      }
      return L"AE";
    }
    if ( a1 <= 0x5F1u )
    {
      if ( a1 == 1521 )
        return (const wchar_t *)&unk_180257E34;
      if ( a1 <= 0x2AAu )
      {
        switch ( a1 )
        {
          case 0x2AAu:
            return L"ls";
          case 0x1FCu:
            return (const wchar_t *)&unk_180257DE4;
          case 0x1FDu:
            return (const wchar_t *)&unk_180257DEC;
          case 0x238u:
            return L"Db";
          case 0x239u:
            return L"Qp";
          case 0x2A9u:
            return L"fn";
        }
        return 0LL;
      }
      if ( a1 == 683 )
        return L"lz";
      if ( a1 != 901 )
      {
        if ( a1 == 1415 )
          return (const wchar_t *)&unk_180257E24;
        if ( a1 == 1520 )
          return (const wchar_t *)&unk_180257E2C;
        return 0LL;
      }
      return (const wchar_t *)&unk_180257E1C;
    }
    if ( a1 > 0x6D7u )
    {
      switch ( a1 )
      {
        case 0xF43u:
          return (const wchar_t *)&unk_180257E70;
        case 0xF4Du:
          return (const wchar_t *)&unk_180257E78;
        case 0xF52u:
          return (const wchar_t *)&unk_180257E80;
        case 0xF57u:
          return (const wchar_t *)&unk_180257E88;
      }
      return 0LL;
    }
    switch ( a1 )
    {
      case 0x6D7u:
        return (const wchar_t *)&unk_180257E68;
      case 0x5F2u:
        return (const wchar_t *)&unk_180257E3C;
      case 0x675u:
        return (const wchar_t *)&unk_180257E44;
      case 0x676u:
        return (const wchar_t *)&unk_180257E4C;
      case 0x678u:
        return (const wchar_t *)&unk_180257E54;
      case 0x6D6u:
        return (const wchar_t *)&unk_180257E60;
    }
    return 0LL;
  }
  if ( a1 <= 0x3399u )
  {
    if ( a1 == 13209 )
      return L"fm";
    if ( a1 > 0x3378u )
    {
      if ( a1 > 0x338Au )
      {
        if ( a1 > 0x3390u )
        {
          switch ( a1 )
          {
            case 0x3395u:
              return (const wchar_t *)&unk_180258110;
            case 0x3396u:
              return aM;
            case 0x3397u:
              return aD;
            case 0x3398u:
              return aK_2;
          }
        }
        else
        {
          switch ( a1 )
          {
            case 0x3390u:
              return L"Hz";
            case 0x338Bu:
              return L"nF";
            case 0x338Cu:
              return (const wchar_t *)&unk_1802580E8;
            case 0x338Du:
              return (const wchar_t *)&unk_1802580F0;
            case 0x338Eu:
              return L"mg";
            case 0x338Fu:
              return L"kg";
          }
        }
      }
      else
      {
        if ( a1 == 13194 )
          return L"pF";
        if ( a1 > 0x3383u )
        {
          switch ( a1 )
          {
            case 0x3384u:
              return L"kA";
            case 0x3385u:
              return L"KB";
            case 0x3386u:
              return L"MB";
            case 0x3387u:
              return L"GB";
          }
        }
        else
        {
          switch ( a1 )
          {
            case 0x3383u:
              return L"mA";
            case 0x3379u:
              return aEm_0;
            case 0x337Au:
              return L"IU";
            case 0x3380u:
              return L"pA";
            case 0x3381u:
              return L"nA";
            case 0x3382u:
              return (const wchar_t *)&unk_1802580A8;
          }
        }
      }
      return 0LL;
    }
    if ( a1 == 13176 )
      return aEm;
    if ( a1 > 0x1D46u )
    {
      if ( a1 > 0x3372u )
      {
        switch ( a1 )
        {
          case 0x3373u:
            return L"AU";
          case 0x3375u:
            return L"oV";
          case 0x3376u:
            return L"pc";
          case 0x3377u:
            return L"dm";
        }
        return 0LL;
      }
      if ( a1 == 13170 )
        return L"da";
      if ( a1 != 8174 )
      {
        switch ( a1 )
        {
          case 0x309Fu:
            return (const wchar_t *)&unk_180258038;
          case 0x30FFu:
            return (const wchar_t *)&unk_180258040;
          case 0x32CCu:
            return L"Hg";
          case 0x32CEu:
            return L"eV";
        }
        return 0LL;
      }
      return (const wchar_t *)&unk_180257E1C;
    }
    if ( a1 == 7494 )
      return L"ae";
    if ( a1 <= 0x1B40u )
    {
      switch ( a1 )
      {
        case 0x1B40u:
          return (const wchar_t *)">\x1B5\x1B";
        case 0x1B0Au:
          return (const wchar_t *)"\t\x1B5\x1B";
        case 0x1B0Cu:
          return (const wchar_t *)"\v\x1B5\x1B";
        case 0x1B12u:
          return (const wchar_t *)&unk_180258008;
        case 0x1B3Bu:
          return (const wchar_t *)":\x1B5\x1B";
        case 0x1B3Du:
          return (const wchar_t *)"<\x1B5\x1B";
      }
      return 0LL;
    }
    switch ( a1 )
    {
      case 0x1B41u:
        return (const wchar_t *)"?\x1B5\x1B";
      case 0x1B43u:
        return (const wchar_t *)"B\x1B5\x1B";
      case 0x1D01u:
        return L"AE";
      case 0x1D02u:
        return L"ae";
      case 0x1D2Du:
        return L"AE";
    }
    return 0LL;
  }
  switch ( a1 )
  {
    case 0x339Au:
      result = L"nm";
      break;
    case 0x339Bu:
      result = (const wchar_t *)&unk_180258140;
      break;
    case 0x339Cu:
      result = L"mm";
      break;
    case 0x339Du:
      result = L"cm";
      break;
    case 0x339Eu:
      result = L"km";
      break;
    case 0x339Fu:
      result = aM_4;
      break;
    case 0x33A0u:
      result = aCm_0;
      break;
    case 0x33A1u:
      result = aM_3;
      break;
    case 0x33A2u:
      result = aK;
      break;
    case 0x33A3u:
      result = aM_2;
      break;
    case 0x33A4u:
      result = aCm;
      break;
    case 0x33A5u:
      result = aM_0;
      break;
    case 0x33A6u:
      result = aK_1;
      break;
    case 0x33A9u:
      result = L"Pa";
      break;
    case 0x33B0u:
      result = L"ps";
      break;
    case 0x33B1u:
      result = L"ns";
      break;
    case 0x33B2u:
      result = (const wchar_t *)&unk_1802581B0;
      break;
    case 0x33B3u:
      result = L"ms";
      break;
    case 0x33B4u:
      result = L"pV";
      break;
    case 0x33B5u:
      result = L"nV";
      break;
    case 0x33B6u:
      result = (const wchar_t *)&unk_1802581D0;
      break;
    case 0x33B7u:
      result = L"mV";
      break;
    case 0x33B8u:
      result = L"kV";
      break;
    case 0x33B9u:
      result = L"MV";
      break;
    case 0x33BAu:
      result = L"pW";
      break;
    case 0x33BBu:
      result = L"nW";
      break;
    case 0x33BCu:
      result = (const wchar_t *)&unk_180258200;
      break;
    case 0x33BDu:
      result = L"mW";
      break;
    case 0x33BEu:
      result = L"kW";
      break;
    case 0x33BFu:
      result = L"MW";
      break;
    case 0x33C0u:
      result = aK_0;
      break;
    case 0x33C1u:
      result = aM_1;
      break;
    case 0x33C3u:
      result = L"Bq";
      break;
    case 0x33C4u:
      result = L"cc";
      break;
    case 0x33C5u:
      result = L"cd";
      break;
    case 0x33C8u:
      result = L"dB";
      break;
    case 0x33C9u:
      result = L"Gy";
      break;
    case 0x33CAu:
      result = L"ha";
      break;
    case 0x33CBu:
      result = L"HP";
      break;
    case 0x33CCu:
      result = L"in";
      break;
    case 0x33CDu:
      result = L"KK";
      break;
    case 0x33CEu:
      result = L"KM";
      break;
    case 0x33CFu:
      result = L"kt";
      break;
    default:
      return 0LL;
  }
  return result;
}
